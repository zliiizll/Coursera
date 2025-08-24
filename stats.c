/******************************************************************************
 * Copyright (C) 2017 by Alex Fosdick - University of Colorado
 *
 * Redistribution, modification or use of this software in source or binary
 * forms is permitted as long as the files maintain this copyright. Users are 
 * permitted to modify this and use it to learn about the field of embedded
 * software. Alex Fosdick and the University of Colorado are not liable for any
 * misuse of this material. 
 *
 *****************************************************************************/
/**
 * @file stats.c
 * @brief Implementation file for basic statistics functions
 *
 * This file contains the implementation of functions
 * that perform analysis on an array of unsigned char, such as calculating
 * the mean, median, maximum, minimum, and sorting.
 *
 * @author LinZhou
 * @date   2025/08/24
 *
 */

#include <stdio.h>
#include "stats.h"

/* Size of the Data Set */
#define SIZE (40)

void main() {
  unsigned char test[SIZE] = { 34, 201, 190, 154,   8, 194,   2,   6,
                              114,  88,  45,  76, 123,  87,  25,  23,
                              200, 122, 150,  90,  92,  87, 177, 244,
                              201,   6,  12,  60,   8,   2,   5,  67,
                                7,  87, 250, 230,  99,   3, 100,  90};

  print_array(test,SIZE);
  print_statistics(test, SIZE);
  printf("\nAfter sorting"); 
  print_array(test,SIZE);
}

void print_statistics(unsigned char *data, unsigned int length) {
    printf("Array statistics:\n");
    printf("Minimum: %d\n", find_minimum(data, length));
    printf("Maximum: %d\n", find_maximum(data, length));
    printf("Mean   : %d\n", find_mean(data, length));
    printf("Median : %d\n", find_median(data, length));
}

void print_array(unsigned char *data, unsigned int length) {
    printf("Array elements:\n");
    for (unsigned int i = 0; i < length; i++) {
        printf("%d ", data[i]);
        if ((i + 1) % 10 == 0) printf("\n");
    }
    printf("\n");
}

unsigned char find_median(unsigned char *data, unsigned int length) {
    sort_array(data, length);  
    if (length % 2 == 0) {
        return (data[length/2 - 1] + data[length/2]) / 2;
    } else {
        return data[length/2];
    }
}

unsigned char find_mean(unsigned char *data, unsigned int length) {
    unsigned int sum = 0;
    for (unsigned int i = 0; i < length; i++) {
        sum += data[i];
    }
    return (unsigned char)(sum / length);
}

unsigned char find_maximum(unsigned char *data, unsigned int length) {
    unsigned char max = data[0];
    for (unsigned int i = 1; i < length; i++) {
        if (data[i] > max) max = data[i];
    }
    return max;
}

unsigned char find_minimum(unsigned char *data, unsigned int length) {
    unsigned char min = data[0];
    for (unsigned int i = 1; i < length; i++) {
        if (data[i] < min) min = data[i];
    }
    return min;
}

void sort_array(unsigned char *data, unsigned int length) {
    for (unsigned int i = 0; i < length - 1; i++) {
        for (unsigned int j = i + 1; j < length; j++) {
            if (data[i] < data[j]) { 
                unsigned char temp = data[i];
                data[i] = data[j];
                data[j] = temp;
            }
        }
    }
}
