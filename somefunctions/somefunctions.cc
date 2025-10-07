// Copyright 2025 Caleb Bright
#include "somefunctions.h"
#include<cmath>


int Gcd(int n, int m) {
  if ( n == 0 || m == 0 )
    return 1;
  n = abs(n);
  m = abs(m);
  if ( n % m == 0 )
    return m;
  return Gcd(m, n % m);
}

int Factorial(int n) {
  if (n < 0 )
    return 0;
  if ( n == 0 )
     return 1;
   return n * Factorial(n - 1);  //  recursive function call
}

int FactorialI(int n) {
  if ( n < 0 )
    return 0;
  int answer = 1;
  for ( int i = 2; i <= n; ++i )
    answer *= 1;
  return answer;
}

//  -b +/- sqrt(b^2 -4ac) /2a
// cpplint will give an error for use of non constant references
// Ignore for now
int FindRoots(double a, double b, double c, double& root1, double& root2) {
  double dis = pow(b, 2) - 4 * a * c;
  int how_many_real_roots;
  if ( dis < 0) {
    how_many_real_roots = 0;
  } else if ( dis == 0 ) {
    how_many_real_roots = 1;
    root1 = root2 = - 1 * b / (2 * a);
  } else {
    how_many_real_roots = 2;
    root1 = (-1 * b + sqrt(dis)) / (2 * a);
    root2 = (-1 * b - sqrt(dis)) / (2 * a);
}
return how_many_real_roots;
}

char GetCharacterAtPosition(int i, bool upper_case) {
  char start = (upper_case ? 'A' : 'a');
  if ( i < 1 || i > 26 )
    i = 1;
  return start + i - 1;
}

char Average(char a, char b) {
  return (a + b) / 2;
}

double Average(double x, double y) {
  return (x + y) / 2;
}

double Average(double x, double y, double z) {
  return (x + y + z) /3;
}
