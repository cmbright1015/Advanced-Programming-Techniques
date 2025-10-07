
// Copyright 2025 Caleb Bright
#include<iostream>
#include"somefunctions.h"
using std::endl;
using std::cout;
using std::cin;

int main() {
  double r1, r2;
  int num = FindRoots(1, 5, -6, r1, r2);
  cout << num << " " << r1 << " " << r2 << endl;
  cout << FindRoots(1, 4, 4, r1, r2) << " " << r1 << " "<< r2 << endl;
  return 0;
}

/*
int main() {
  int x;
  do {
    cout << "Enter a number between 1 and 26, or 0 to quit";
    cin >> x;
    cout << GetCharacterAtPosition() <<
         << "\n" << GetCharacterAtPosition(x)
         << "\n" << GetCharacterAtPosition(x, false)
         << "\n" << GetCharacterAtPosition(false) << endl;// true if upper case, false for lower
   cout << "After the function calls";
  } while ( x != 0 );
  return 0;
}
*/
