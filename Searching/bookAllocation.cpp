#include<iostream>
using namespace std;
int main(){
    int arr[]={12,34,67,90};
    int k=2;
    int n=4;
    if(k>n){
        return -1;
    }
    int s=0,e=0,mid,ans;
    for(int i=0;i<n;i++){
        s=max(s,arr[i]);
        e+=arr[i];
    }

    while(s<=e){
        mid=s+(e-s)/2;
        int pages=0,count=1;
        for(int i=0;i<n;i++){
            pages+=arr[i];
            if(pages>mid){
                count++;
                pages=arr[i];
            }
        }
        if(count<=k){
            ans=mid;
            e=mid-1;
        }
        else 
        s=mid+1;
    }

      cout<<ans;
}
