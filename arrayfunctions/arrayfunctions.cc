// Copyright 2025 Caleb Bright
#include"arrayfunctions.h"
#include<iostream>
using std::cout;
using std::endl;
#include<iomanip>
#include<cmath>
#include<cstdlib>

void PrintArray(const int a[][kCols], int num_rows) {
  for ( int i = 0; i < num_rows; ++i) {
    cout << a[i][j] << " ";
  }
  cout << endl;
}


// insertion sort
void Insertion(int a[], int size) {
  int start = clock();
  for ( int sorted = 1; sorted < size; ++sorted ) {
    int i = sorted;
    while ( i > 0 && a[i] < a[i -1 ] ) {
      int temp = a[i];
      a[i] = a[i - 1];
      a[i - 1] = temp;
      --i;
    }
  }
  cout << clock() - start << endl;
}

// populate an array with a bunch of "random integers"
void Populate(int a[], int size, int min, int max) {
  for ( int i = 0; i < size; ++i ) {
    a[i] = rand() % ( max - min + 1) + min;
  }


}

int LinearSearch(const int a[], int size, int search_value) {
  int found_position = -1;
  int i = 0;
  while (i < size && found_position) {
    if ( a[i] == search_value)
      found_position = i;
    ++i;
  }
  return found_position;
}

void PrintArray(const int a[], int size, int field_width) {
  if ( field_width == 0) {
    int width = 1;
    for ( int i = 0; i < size; ++i) {
    width = 2; // width is int, setting to log truncates, so+1
               // for digit count (also 0 = 1 digit)
               // +1 for a space between value
      if ( a[i] != 0 ) {
        width += log10(abs(a[i]));
      }
      if ( a[i] < 0 ) {
        ++width; // account for - sign
      }
      if( width > field_width ) {
        field_width = width;
      }
    }
  }
  for ( int i = 0; i < size; ++i)
    cout << std::setw(field_width) << a[i];
  cout << endl;
}
