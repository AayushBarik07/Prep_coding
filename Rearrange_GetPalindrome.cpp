// Rearrange a string to get palindrome if possible
#include<bits/stdc++.h>
using namespace std;

string getPalindrome(string s, int n) {
  unordered_map<char, int> mp;
  for(int i=0;i<n;i++) {
    mp[s[i]]++;
  }

  int oddCount = 0;
  char oddChar;
  for(auto &it: mp) {
    if(it.second % 2 != 0) {
      oddCount++;
      oddChar = it.first;
    }
  }

  if(oddCount > 1) return "Not Possible";

  string left, right, middle;
  
  for(auto &it: mp) {
    left += string(it.second/2 , it.first);
  }

  right = left;
  reverse(right.begin(), right.end());

  middle = (oddCount == 1 ? string(1, oddChar) : "");
  return left + middle + right;
}
int main(){
  string str = "aacb";
  int n = str.length();
  string ans = getPalindrome(str, n);
  cout<<ans<<endl;  
  return 0;
}