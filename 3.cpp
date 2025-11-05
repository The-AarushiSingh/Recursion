/*3. Check if an Array is Sorted (Strictly Increasing) using Recursion
• Example: Input: [1, 2, 3, 4, 5] -> Output: True
*/
#include <iostream>

using namespace std;
int isSorted(int arr[], int n){
  if(n==0 || n==1) return 1;
  if(arr[0]>arr[1]) return 0;
  return isSorted(arr+1,n-1);
}

int main() {
    cout << "Hello, World!" << endl;
    int arr[5];
    for(int i=0;i<5;i++){
      cin>>arr[i];
    }
    cout<<isSorted(arr,5);
    return 0;
}