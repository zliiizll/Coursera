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
 * @file stats.h
 * @brief Function prototypes and documentation for C1M1 statistics project
 *
 * This header file provides declarations for functions that perform basic
 * statistical analysis (mean, median, max, min) on an array of unsigned char
 * data. Each function has corresponding documentation for usage.
 *
 * @author LinZhou
 * @date   2025/08/24
 *
 */
#ifndef __STATS_H__
#define __STATS_H__

/**
 * @brief Print statistics of an array
 *
 * Prints the minimum, maximum, mean, and median of the array.
 *
 * @param data Pointer to the array of data
 * @param length Number of elements in the array
 */
void print_statistics(unsigned char *data, unsigned int length);

/**
 * @brief Print the array elements
 *
 * Displays all elements of the array in order.
 *
 * @param data Pointer to the array
 * @param length Number of elements in the array
 */
void print_array(unsigned char *data, unsigned int length);

/**
 * @brief Find the median of the dataset
 *
 * @param data Pointer to the dataset
 * @param length Number of elements in the dataset
 *
 * @return Median value
 */
unsigned char find_median(unsigned char *data, unsigned int length);

/**
 * @brief Find the mean of the dataset
 *
 * @param data Pointer to the dataset
 * @param length Number of elements in the dataset
 *
 * @return Mean value
 */
unsigned char find_mean(unsigned char *data, unsigned int length);

/**
 * @brief Find the maximum value in the dataset
 *
 * @param data Pointer to the dataset
 * @param length Number of elements in the dataset
 *
 * @return Maximum value
 */
unsigned char find_maximum(unsigned char *data, unsigned int length);

/**
 * @brief Find the minimum value in the dataset
 *
 * @param data Pointer to the dataset
 * @param length Number of elements in the dataset
 *
 * @return Minimum value
 */
unsigned char find_minimum(unsigned char *data, unsigned int length);

/**
 * @brief Sort the array from largest to smallest
 *
 * This function sorts the input array in place (modifies the original).
 *
 * @param data Pointer to the array
 * @param length Number of elements in the array
 */
void sort_array(unsigned char *data, unsigned int length);

#endif /* __STATS_H__ */

