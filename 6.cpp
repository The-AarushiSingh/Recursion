/*
6. Convert a Decimal Number to Binary using Recursion
• Example: Input: 10 -> Output: 1010
*/

#include <iostream>

using namespace std;
int d2b(int n){
  if(n==0) return 0;
  return (n%2) + 10*d2b(n/2);
}

int main() {
    cout << "Hello, World!" << endl;
    int n;
    cin>>n;
    cout<<d2b(n);
    return 0;
}