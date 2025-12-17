#include <iostream>
using namespace std;

void sift(int* arr,int low,int high){
  int i=low;
  int j=low*2+1;
  int temp=arr[low];
  while(j<=high){
    if(j+1<=high&&arr[j]<arr[j+1]){
      j=j+1;
    }
    if(temp>=arr[j]){  // 如果temp已经大于等于孩子，停止调整
      break;
    }
    arr[i]=arr[j];
    i=j;
    j=i*2+1;
  }
  arr[i]=temp;
}

void heapsort(int* arr,int n){
  for(int i=(n-1)/2;i>=0;i--){
    sift(arr,i,n-1);
  }
  for(int i=0;i<n;i++){
    swap(arr[0],arr[n-1-i]);
    sift(arr,0,n-2-i);
  }
}

int main(){
  int arr[]={3,1,4,1,5,9,2,6,5,3};
  int n=sizeof(arr)/sizeof(arr[0]);

  cout<<"排序前: ";
  for(int i=0;i<n;i++) cout<<arr[i]<<" ";
  cout<<endl;

  heapsort(arr,n);

  cout<<"排序后: ";
  for(int i=0;i<n;i++) cout<<arr[i]<<" ";
  cout<<endl;

  return 0;
}