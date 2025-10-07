 //Copyright 2025 Caleb Bright
#ifndef PROGRAM2FUNCTIONS_H
#define PROGRAM2FUNCTIONS_H

#include <iostream>
#include <cmath>

bool IsSquare(int num) {
    int root = std::sqrt(num);
    return root * root == num;
}

bool IsPerfect(int num) {
    if (num <= 1) return false;
    int sum = 1;
    for (int i = 2; i * i <= num; i++) {
        if (num % i == 0) {
            sum += i;
            if (i != num / i) sum += num / i;
        }
    }
    return sum == num;
}

bool IsVowel(char ch, bool considerY = true) {
    ch = std::tolower(ch);
    if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u') return true;
    if (considerY && ch == 'y') return true;
    return false;
}

bool IsConsonant(char ch, bool considerY = true) {
    return std::isalpha(ch) && !IsVowel(ch, considerY);
}

int ToDigit(char ch) {
    return std::isdigit(ch) ? ch - '0' : 0;
}

int Range(int &a, int &b) {
    if (a > b) std::swap(a, b);
    return b - a;
}

int DigitInPosition(double num, int pos) {
    int factor = std::pow(10, std::abs(pos));
    if (pos < 0) return (static_cast<int>(num) / factor) % 10;
    return static_cast<int>(num * factor) % 10;
}

#endif // PROGRAM2FUNCTIONS_H
