/*
2. Find the Maximum Element in an Array using Recursion
• Write a recursive function to find and return the maximum element from a given array.
Example: Input: [2, 5, 1, 8, 3] -> Output: 8
*/
#include <iostream>
using namespace std;

int maxElt(int arr[], int i, int n) {
    if (i == n - 1) return arr[i];

    int maxi= maxElt(arr, i + 1, n);
    return (arr[i] > maxi) ? arr[i] : maxi;
}

int main() {
    cout << "Hello, World!" << endl;
    int arr[5];

    for (int i = 0; i < 5; i++) {
        cin >> arr[i];
    }

    cout << maxElt(arr, 0, 5);
    return 0;
}
