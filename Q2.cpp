#include<bits/stdc++.h>
using namespace std;

int toggleBits(int n) {
  int x = log2(n) + 1;
  int mask = (1 << x) - 1;

  return n ^ mask;
}

int main(){
  cout<<toggleBits(10);
 return 0;
}