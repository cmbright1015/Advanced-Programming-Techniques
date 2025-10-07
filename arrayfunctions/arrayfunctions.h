// Copyright 2025 Caleb Bright
#ifndef _ARRAYFUNCTIONS_H_
#define _ARRAYFUNCTIONS_H_

const int kCols = 3;

void PrintArray(const int [][kCols], int num_rows);

// Insertion sort
void Insertion(int a[], int size);

// populate an array with random integers
void Populate(int [], int size, int min =  0, int max = 100);

// if field width = 0, width will be set to one larger than
// the length of the int that takes up most space
void PrintArray(const int[], int size, int field_width  = 5);

//linear search
int LinearSearch(const int[], int size, int search_value);

#endif
