#include<iostream>
using namespace std;


  int minEle( int arr[],int index, int n){
    // base code
    if(index==n-1){
     return arr[index];
    }
    return min(arr[index], minEle(arr,index+1,n));

  }
  int main(){
    int arr[]={3,4,1,6,4,2};
     cout<<minEle (arr,0,6);
    return 0;
}