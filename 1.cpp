/*
1. Count the Number of Digits in a Number
• Write a recursive function that takes an integer as input and returns the total number of
digits.
Example: Input: 12345 -> Output: 5
*/

#include <iostream>

using namespace std;

int dig(int n){
  if(n==1) return 1;
  if(n==0) return 0;
  return 1+ dig(n/10);
}

int main() {
    cout << "Hello, World!" << endl;
    cout<<dig(12345);
    return 0;
}