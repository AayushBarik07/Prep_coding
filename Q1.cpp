#include<bits/stdc++.h>
using namespace std;

void moveZeroes(vector<int>& arr, int N) {
  int j=0;
  while(j<N && arr[j]!=0) j++;
  for(int i=j+1;i<N;i++) {
    if(arr[i]!=0) {
      swap(arr[j], arr[i]);
      j++;
    }
  }
}

int main(){
  vector<int> v{4,5,0,1,9,0,5,0};
  int N = v.size();
  cout<<"Before moving zeroes to end: ";
  for(int i=0;i<N;i++) {
    cout<<v[i]<<" ";
  }
  cout<<endl;
  
  moveZeroes(v, N);
  cout<<"After moving zeroes to end: ";
  for(int i=0;i<N;i++) {
    cout<<v[i]<<" ";
  }
  cout<<endl;
  return 0;
}