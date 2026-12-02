#include<iostream>
using namespace std;
int main(){
    int arr[4][4] = {1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16};
    int ans[4][4];
    int row=4,col=4;
    int top=0,right=3,bottom=row-1,left=0;
    while(top<=bottom && left<=right){
       
        //print top
        for(int j=left;j<=right;j++){
            ans[top][j]=arr[top][j];
            top++;
        }

        //print right

        for(int i=top;i<=bottom;i++){
                     ans[i][right]=arr[i][right];

         right--;
        }

        //print bottom

        for(int j=right;j>=left;j--){
            ans[bottom][j]=arr[bottom][j];
            bottom--;
        }

        //print left

        for(int i=bottom;i>=top;i--){
            ans[i][left]=arr[i][left];
            left++;
        }

    }

        
    
    return 0;
}