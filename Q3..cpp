// Q3.cpp - Quick sort implementation in C++
#include<bits/stdc++.h>
using namespace std;

int partition(vector<int>& arr, int low, int high) {
  int i=low -1;
  int pivot = arr[high];

  for(int j=low;j<high;j++) {
    if(arr[j] < pivot) {
      i++;
      swap(arr[i], arr[j]);
    }
  }
  swap(arr[i + 1], arr[high]);
  cout<<pivot<<" ";
  return i + 1;
}

void quickSort(vector<int>& arr, int low, int high) {
  if(low < high) {
    int pivot = partition(arr, low, high);
    quickSort(arr, low, pivot - 1);
    quickSort(arr, pivot + 1, high);
  }
}

int main(){
  vector<int> v{1,6,9,8,7,3,2,5};
  int N=v.size();
  quickSort(v, 0, N-1);
  cout<<"Sorted array: ";
  for(int i=0;i<N;i++) cout<<v[i]<<" ";
  
 return 0;
}