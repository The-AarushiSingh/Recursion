/*4. Check if a String contains only Digits using Recursion
• Example: Input: '12345' -> Output: True
*/
#include <iostream>

using namespace std;
int isDigit(string s,int n){
  if(n==0) return 1;
  if(s[n-1]<'0' || s[n-1]>'9') return 0;
  return isDigit(s,n-1);
}

int main() {
    cout << "Hello, World!" << endl;
    string s;
    cin>>s;
    cout<<isDigit(s,s.length());
    return 0;
}