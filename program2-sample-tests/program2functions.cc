// Copyright 2025 Caleb Bright

#include "program2functions.h"

#include<cmath>
#include<cctype>

// if the number is greater than 0 take the square root and return the number
bool IsSquare(int num) {
  if (num < 0)
    return false;
  int root = static_cast<int>(sqrt(num));
  return root * root == num;
}
// if the number is greater than 0 divide it by two
// if it divides by two and the sum add together it's perfect
bool IsPerfect(int num) {
  if (num <= 0)
    return false;
  int sum = 0;
  for (int i=1; i <= num / 2; ++i) {
    if (num % i == 0) {
      sum += i;
    }
  }
return sum == num;
}
// if statement to check if char value is equal to any vowels
bool IsVowel(char vowel, bool vowelY) {
  vowel = std::tolower(vowel);
  if ( vowel == 'a' || vowel == 'e' || vowel == 'i' ||vowel == 'o' ||vowel == 'u')
    return true;
  if (vowelY && vowel == 'y')
    return true;
  return false;
}
// turn all values to lowercase and check to make sure they are not a vowel
bool IsConsonant(char con, bool conY) {
  con = std::tolower(con);
  if ( !std::isalpha(con))
    return false;
  if (IsVowel(con, !conY))
    return false;
  return true;
}
// if the value is between 0-9 return the digit if not return 0
int ToDigit(char digit) {
  if (digit >= '0' && digit <= '9')
    return digit -'0';
  return 0;
}
// if a is greater than b swap the two and take the difference to find the range
// if you don't swap them the values would be negative and wouldn't pass
int Range(int &a, int &b) {
  if (a > b)
    std::swap(a, b);
  return b - a;
}


int DigitInPosition(double num, int position) {
  // shifts decimal point
  int factor = std::pow(10, std::abs(position));
  // if negative return digit from integer
  if (position < 0) {
    return (static_cast<long long>(num) / factor) % 10;
  }  // if positive return digit from fraction
  return (static_cast<long long>(num) * factor) & 10;
}
