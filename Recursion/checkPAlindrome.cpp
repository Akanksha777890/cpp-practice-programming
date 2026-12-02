#include<iostream>
using namespace std;


  bool checkPal( string s,int start,int end){
    // base code
    if(start>=end){
        return 1;
    }
//NOT MATCHED
    if(s[start]!=s[end])
    return 0;

// MATCHED

return checkPal(s,start+1,end-1);
  }
  int main(){
    string s="Namanspsnaman";
    cout<<checkPal(s,0,12);
    return 0;
}