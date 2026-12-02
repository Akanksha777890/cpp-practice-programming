#include<iostream>
using namespace std;
/* int fact(int n){
    if(n==1 || n==0)
    return 1;
   
   return n*fact(n-1);

 }

 int main(){
    int n;
    cin>>n;
    if(n<0){
        cout<<" Factorial not possible";
    return;
    }
    cout<< fact(n);
    return 0;
 }*/

 int pow(int num, int n){
   if(n==1)
   return num;

   return num*pow(num,n-1);
 }

 int main(){
   int n=5;

   cout<<pow(2,n);
 }