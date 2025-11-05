/*
5. Count the Number of Zeros in a Number using Recursion
• Example: Input: 102030 -> Output: 3
*/
#include <iostream>
using namespace std;

int countZeros(int n) {
    if (n == 0) return 0;                 
    return (n % 10 == 0 ? 1 : 0) + countZeros(n / 10); 
}

int main() {
    int n;
    cin >> n;
    if (n == 0) cout << 1;
    else cout << countZeros(n);
    return 0;
}
