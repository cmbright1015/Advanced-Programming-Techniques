// Copyright 2025 Caleb Bright
#include<iostream>
using std::cout;
using std::cin;
using std::endl;

int main() {
  // prompt the user for their height in inches and output
  //  the height in feet and inches
  int height, feet, inches;
  cout << "Enter your height in inches ";
  cin >> height;
  feet = height / 12; 
  inches = height % 12;
  if ( inches != 1 )
  cout << height << " inches = " << feet << " feet and "
       << inches << " inches " << endl;
  else
  cout << height << " inches = " << feet << " feet and "
       << inches << " inch " << endl;
  return 0;
}
