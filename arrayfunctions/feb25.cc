// Copyright 2025 caleb Bright
#include<iostream>
using std::cout;
using std::cin;
using std::endl;
#include"arrayfunctions.h"

int main() {
  const int kRows = 7;
  int numbers[kRows][kCols] = { {1}, {1, 2}, {3, 4, 5}, {4} };
  PrintArray(numbers, kRows);
  PrintArray(numbers[0], kCols);
  return 0;
}
