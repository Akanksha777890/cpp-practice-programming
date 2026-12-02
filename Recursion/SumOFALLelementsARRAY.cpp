#include<iostream>
using namespace std;


  int sum( int arr[],int index,int n){
    // base code
    if(index==n){
     return 0;
    }
    return arr[index]+ sum(arr,index+1,n);

  }
  int main(){
    int arr[]={3,4,1,6,4,2};
     cout<<sum(arr,0,6);
    return 0;
}