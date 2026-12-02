#include<iostream>
using namespace std;
int main(){
    int arr[]={18,9,10,1,3,11};

    for(int i=0;i<5;i++){
            int indexsmallestNo=i;
          for(int j=i+1;j<6;j++){
            if(arr[j]>arr[indexsmallestNo]){
                indexsmallestNo=j;
            }
          }
          swap(arr[indexsmallestNo],arr[5-i]);
    }  

   // for(int i=5;i>1;i--){
    //    int index=i;
      //  for(int j=i-1;j>=0;j--){
      //                if(arr[j]>arr[index]){
//  
  //      }


for(int i=0;i<6;i++){
    cout<<arr[i]<<" ";
}
return 0;
}