#ifndef DATA_H
#define DATA_H

#include <stdint.h>

/**
 * @brief Converts a signed 32-bit integer to a null-terminated ASCII string in a specified base.
 *
 * Converts the given integer `data` to a string representation in the provided `base` (2 to 16),
 * storing the result at the memory location pointed to by `ptr`. The function handles negative values.
 * The resulting string is null-terminated.
 *
 * @param data The signed 32-bit integer to convert.
 * @param ptr Pointer to a uint8_t buffer where the ASCII string will be stored.
 * @param base The numerical base for conversion (between 2 and 16).
 *
 * @return The length of the resulting ASCII string including the null terminator.
 */
uint8_t my_itoa(int32_t data, uint8_t * ptr, uint32_t base);

/**
 * @brief Converts an ASCII string representation of a number to a signed 32-bit integer.
 *
 * Parses the ASCII string pointed to by `ptr` representing a number in the specified `base` (2 to 16),
 * of length `digits`. Supports optional leading '+' or '-' signs.
 *
 * @param ptr Pointer to a uint8_t buffer containing the ASCII string to convert.
 * @param digits Number of characters in the ASCII string to convert.
 * @param base The numerical base of the input string (between 2 and 16).
 *
 * @return The converted signed 32-bit integer.
 */
int32_t my_atoi(uint8_t * ptr, uint8_t digits, uint32_t base);

#endif
