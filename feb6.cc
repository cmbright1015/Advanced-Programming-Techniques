//  Copyright 2025 Caleb Bright
#include<iostream>
using std::cout;
using std::cin;
using std::endl;
#include<ctime> // we'll use the clock function from this library
#include"somefunctions.h"

int main() {
  cout << CLOCKS_PER_SEC << endl;
  for ( int i = 0; i < 50; ++i ) {
    int start = clock();
    cout << Fib(i) << " ";
    cout << "took " << clock() - start << " clock ticks ("
         << (clock() - start) / CLOCKS_PER_SEC << " seconds"
         << endl;

  /*int x, y;
  cin >> x >> y;
  cout << Gcd(x, y) << endl;
  return 0;
  */
}

/*
int main() {
  for ( int i = 0; i < 10; ++i )
    cout << Factorial(i) << " " << FactorialI(i) << endl;
  return 0;
}

*/
/*
int main() {
  double r1, r2;
  cout << FindRoots(1, -7, 12, r1, r2) << endl;
  cout << "r1 = " << r1 << "\nr2 = " << r2 << endl;
  return 0;
}
*/
