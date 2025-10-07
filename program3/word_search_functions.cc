// Copyright 2025 Caleb Bright
#include "word_search_functions.h"
#include<iostream>
#include<fstream>
#include<string>

using std::cout;
using std::string;
using std::endl;
using std::ifstream;

// reads the grid.txt and returns false if not found
bool ReadWordSearch(string file_name, char word_search[][kSize]) {
  ifstream file(file_name);
  if ( !file ) {
    return false;
  }
  // reads the grid as 10x10 since kSize is set to 10 in header file
  for (int i = 0; i < kSize; ++i) {
    for (int j = 0; j < kSize; ++j) {
      file >> word_search[i][j];
    }
  }
  return true;
}
// prints the grid as an array according to kSize
void PrintWordSearch(const char word_search[][kSize]) {
  for (int i = 0; i < kSize; ++i) {
    for (int j = 0; j < kSize; ++j) {
      cout << word_search[i][j] << " ";
    }
    cout << endl;
  }
}

bool FindWordRight(const char word_search[][kSize], string to_find,
                   int& row, int& col) {
  for (int i = 0; i < kSize; ++i) {
  // ran this before without using static_cast<int> and kept getting errors
  // about comparing signed and unsigned integers so I had to put
  // static_cast<int> in the for loops to find.length
    for ( int j = 0; j <= kSize - static_cast<int>(to_find.length()); ++j ) {
    // compares the rows with target word that is written correctly
      if ( to_find == string(word_search[i] + j,
           word_search[i] + j + to_find.length())) {
           //returns the row and column the word was found
        row = i;
        col = j;
        return true;
      }
    }
  }
  return false;
}

bool FindWordLeft(const char word_search[][kSize],
                  string to_find, int& row, int& col) {
  for ( int i = 0; i < kSize; ++i ) {
    for ( int j = static_cast<int>(to_find.length()) - 1; j < kSize; ++j ) {
      string backwards;
      // searches the rows for backwards words
      for ( int k = 0; k < static_cast<int>(to_find.length()); ++k ) {
        backwards += word_search[i][j-k];
      }
      //returns the row and column the word was found
      if ( backwards == to_find ) {
        row = i;
        col = j;
        return true;
      }
    }
  }
  return false;
}

bool FindWordDown(const char word_search[][kSize], string to_find,
                  int& row, int& col) {
  for ( int i = 0; i < kSize; ++i ) {
    for ( int j = 0; j <= kSize - static_cast<int>(to_find.length()); ++j ) {
      string down;
      // searches columns for words written straight down
      for ( int k = 0; k < static_cast<int>(to_find.length()); ++k ) {
        down += word_search[j+k][i];
      }
      //returns the row and column the word was found
      if ( down == to_find ) {
        row = j;
        col = i;
        return true;
      }
    }
  }
  return false;
}

bool FindWordUp(const char word_search[][kSize], string to_find,
                int& row, int& col) {
  for ( int i = 0; i < kSize; ++i ) {
    for ( int j = static_cast<int>(to_find.length()) - 1; j < kSize; ++j ) {
      string up;
      // searches columns for words written down up
      for ( int k = 0; k < static_cast<int>(to_find.length()); ++k ) {
        up += word_search[j-k][i];
      }
      //returns the row and column the word was found
      if ( up == to_find ) {
        row = j;
        col = i;
        return true;
      }
    }
  }
  return false;
}

bool FindWordDiagonal(const char word_search[][kSize], string to_find,
                      int& row, int& col) {
  for ( int i = 0; i <= kSize - static_cast<int>(to_find.length()); ++i ) {
    for ( int j = 0; j <= kSize - static_cast<int>(to_find.length()); ++j ) {
      string diagonal;
      // finds any words written diagonally in the grid
      for ( int k = 0; k < static_cast<int>(to_find.length()); ++k ) {
        diagonal += word_search[i+k][j+k];
      }
      //returns the row and column the word was found
      if ( diagonal == to_find ) {
        row = i;
        col = j;
        return true;
      }
    }
  }
  return false;
}
