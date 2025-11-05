/*
7. Reverse the Digits of a Number using Recursion
• Example: Input: 1234 -> Output: 4321
*/
#include <iostream>
using namespace std;

int reverseNumber(int n, int rev = 0)
{
  if (n == 0)
    return rev;
  return reverseNumber(n / 10, rev * 10 + n % 10);
}
  int main()
  {
    int n;
    cin >> n;
    cout << reverseNumber(n);
    return 0;
  }
