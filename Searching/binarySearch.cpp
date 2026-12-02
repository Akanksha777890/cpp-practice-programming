#include<iostream>
using namespace std;
int main(){
    int arr[]={2,12,14,56,78,90,987};
    int key=987;
    int s=0, e=6, mid;
    while(s<=e){
        int mid=s+(e-s)/2;
        if(arr[mid]==key){
            cout<<mid;
    
        }
        else if(arr[mid]>arr[key]){
            e=mid-1;
        }
        else s=mid+1;
    }
    cout<<"NotPresent";
}