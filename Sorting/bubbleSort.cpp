#include<iostream>
using namespace std;
int main(){
  int arr[]={18,9,10,1,3,11};
 /*for(int i=0;i<5;i++){
    for(int j=0;j<5-i;j++){
      if(arr[j]>arr[j+1]){
        swap(arr[j],arr[j+1]);
      }
    }
  }*/ 
 for(int i=6-2;i>=0;i--){
  bool swapped =0;
    for(int j=0;j<=i;j++){
      if(arr[j]>arr[j+1]){
        swapped=1;
        swap(arr[j],arr[j+1]);
      }
    }
    if(swapped==0){
      break;
    }
  }
  for(int i=0;i<6;i++){
    cout<<arr[i]<<" ";
  }
}
