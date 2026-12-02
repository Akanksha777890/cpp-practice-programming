#include<iostream>
using namespace std;
int main(){
    int arr[]={18,9,10,1,3,11};
    for(int i=0;i<6;i++){
        for(int j=i;j>0;j--){
            if(arr[j]<arr[j-1]){
                swap(arr[j],arr[j-1]);
            }
            else break;
        }
    }
    for(int i=0;i<6;i++){
        cout<<arr[i]<<" ";
    }
}