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
 * This file contains the implementation (currently stubs) of functions
 * that perform analysis on an array of unsigned char, such as calculating
 * the mean, median, maximum, minimum, and sorting. The actual logic will
 * be implemented in later commits.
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

  /* Other Variable Declarations Go Here */
  /* Statistics and Printing Functions Go Here */

}

void print_statistics(unsigned char *data, unsigned int length) {
    // TODO: implement later
}

void print_array(unsigned char *data, unsigned int length) {
    // TODO: implement later
}

unsigned char find_median(unsigned char *data, unsigned int length) {
    // TODO: implement later
    return 0;
}

unsigned char find_mean(unsigned char *data, unsigned int length) {
    // TODO: implement later
    return 0;
}

unsigned char find_maximum(unsigned char *data, unsigned int length) {
    // TODO: implement later
    return 0;
}

unsigned char find_minimum(unsigned char *data, unsigned int length) {
    // TODO: implement later
    return 0;
}

void sort_array(unsigned char *data, unsigned int length) {
    // TODO: implement later
}
