//  Copyright 2025 Caleb Bright
#ifndef _SOMEFUNCTIONS_H_
#define _SOMEFUNCTIONS_H_

int Factorial(int n);

int FactorialI(int n);

int Gcd(int n, int m);


// function to find the roots of a quadratic polynomial
// ax^2 + bx + c
int FindRoots(double a, double b, double c, double& root1, double& root2);


// a function that returns the kth letter of the alphabet where
// k is na integer argument sent to the function
char GetCharacterAtPosition(int = 26, bool upper_case = true);

// functions to compute the average of two doubles
// parameters CAN be named in the prototype , but that's optional
double Average(double, double);

// function to compute the average of three doubles
// overlaoding  the average function same name but distinct
// parameter list
double Average(double, double, double);
char Average(char a, char b);


#endif
