#include "data.h"

// my_itoa: Integer to ASCII conversion
uint8_t my_itoa(int32_t data, uint8_t * ptr, uint32_t base) {
    if (base < 2 || base > 16)
        return 0; // unsupported base

    uint8_t *p = ptr;
    uint8_t is_negative = 0;
    uint32_t unum;

    if (data == 0) {
        *p++ = '0';
        *p = '\0';
        return 1;  // length = 1, not counting null terminator
    }

    if (data < 0) {
        is_negative = 1;
        // 避免 INT32_MIN 溢出，先转换成int64_t再取负
        unum = (uint32_t)(-(int64_t)data);
    } else {
        unum = (uint32_t)data;
    }

    // buffer to hold digits in reverse
    uint8_t buffer[33];
    uint8_t *buf_ptr = buffer;

    while (unum != 0) {
        uint32_t rem = unum % base;
        if (rem < 10)
            *buf_ptr++ = '0' + rem;
        else
            *buf_ptr++ = 'A' + (rem - 10);
        unum /= base;
    }

    if (is_negative)
        *buf_ptr++ = '-';

    // reverse the characters into ptr
    uint8_t len = 0;
    while (buf_ptr != buffer) {
        buf_ptr--;
        *p++ = *buf_ptr;
        len++;
    }
    *p = '\0';  // null terminator

    return len;  // 返回不含终止符的长度
}


// my_atoi: ASCII to integer conversion
int32_t my_atoi(uint8_t * ptr, uint8_t digits, uint32_t base) {
    if (base < 2 || base > 16 || digits == 0)
        return 0; // invalid input

    uint8_t *p = ptr;
    int32_t result = 0;
    uint8_t is_negative = 0;

    // check sign
    if (*p == '-') {
        is_negative = 1;
        p++;
        digits--;
    } else if (*p == '+') {
        p++;
        digits--;
    }

    for (uint8_t i = 0; i < digits; i++) {
        uint8_t c = *(p + i);
        uint8_t value;

        if (c >= '0' && c <= '9')
            value = c - '0';
        else if (c >= 'A' && c <= 'F')
            value = c - 'A' + 10;
        else if (c >= 'a' && c <= 'f')
            value = c - 'a' + 10;
        else
            return 0; // invalid char

        if (value >= base)
            return 0; // invalid digit for base

        result = result * base + value;
    }

    if (is_negative)
        result = -result;

    return result;
}

