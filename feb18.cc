//  Copyright 2025 Caleb Bright
#include<iostream>
using std::cout;
using std::cin;
using std::endl;

void PrintArray(const int[], int);
//linear search
int LinearSearch(const int[], int, int search_value);

int main() {
  const int kSize = 10;
  int grades[kSize] = { 100, 100, 90, 85 };
  PrintArray(grades, kSize);

  cout << "After the function call grades[0] = "
       << grades[0] << endl;
  return 0;
}

int LinearSearch(const int a[], int size, int search_value) {
  int found_position = -1;
  int i = 0;
  while (i < size && found_position) {
    if ( a[i] == search_value)
      found_position = i;
    ++i;
  }
  return found_position;
}

void PrintArray(const int a[], int size) {
  for ( int i = 0; i < size; ++i)
    cout << a[] << " ";
  cout << endl;
}

/*

int main() {
  // will set the array to a block that's an exact fit
  // if the [] are empty
  // array size is 4 here
  double some_stuff[] = { -1.2, 3, 17, 100.867 };

  cout << "Enter 10 values";
  for ( int i = 0; i < 10; ++i )
    cin >> some_stuff[i];
    for ( int j = 0; j <10; ++j ) {
    cout << some_stuff[j] << " ";
  }
  cout << endl;
}
  return 0;
}
/*
int main() {
  cout << sizeof(int) << endl;
  cout << sizeof(double) << endl;

  // using a constant variable for the size fo the array will
  // help us if we ever need to modify the size in our code
  // allowing us to change it in one location
  const int kSize = 6;
  // we have one opportunity to initialize all the values at once
  // values left out will be initialized to 0
  double  program_grades[kSize] = { 9.8, 9.7 };

  cout << program_grades << endl;

  cout << sizeof(program_grades) << endl;

  for ( int i = 0; i < kSize; ++i)
    cout << program_grades[i] << endl;

*/
  return 0;
}
