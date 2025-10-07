// Copyright 2025 Caleb Bright

#include <iostream>

using std::cout;
using std::cin;
using std::endl;

int convertDecimal(const char* number, int base) {
  int decVal = 0;
  int power = 1;

  int length = 0;
  while (number[length] != '\0') {
    length++;
  }

  for (int i = length -1; i>=0; --i) {
    int digit = number[i] - '0';
    decVal += digit * power;
    power *= base;
  }
  return decVal;
}

  int main() {
    char number[100];
    int base;
    char choice;
    int count = 0;
    int maxVal = -1;
    int maxPos = -1;

    do {
      cin >> number >> base >> choice;
      if (base < 2 || base > 9) {
        cout << "Base Not Accepted" << endl;
        return 0;
      }

      for (int i = 0; number[i] != '\0'; i++) {
        if (number[i] < '0' || number[i] > '0' + base - 1) {
          cout << "Invalid Digit(s) in Number" << endl;
          return 0;
        }
      }

      int decVal = convertDecimal(number, base);
      cout << decVal << endl;
      count++;
      if (decVal > maxVal) {
        maxVal = decVal;
        maxPos = count;
      }

    } while (choice == 'y');

    cout << "Of the " << count << " values input, the " << maxPos;
    if (maxPos == 1) {
      cout << "st";
    } else if (maxPos == 2) {
      cout << "nd";
    } else if (maxPos == 3) {
      cout << "rd";
    } else {
      cout << "th";
    }
    cout << " value entered (" << maxVal << ") was the largest" << endl;

    return 0;
}
