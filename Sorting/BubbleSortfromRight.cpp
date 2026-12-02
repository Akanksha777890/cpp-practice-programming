#include<iostream>
using namespace std;
int main(){
  int arr[]={18,9,10,1,3,11};
  for(int i=5;i>0;i--){
    for(int j=5;j>0;j--){
      if(arr[j]<arr[j-1])
          swap(arr[j],arr[j-1]);

    }
  }

  for(int i=0;i<6;i++){
    cout<<arr[i]<<" ";
  }
}