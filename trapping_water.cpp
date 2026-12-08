#include<iostream>
using namespace std;
#include<climits>
void water_trap(int heights[], int n){

    int leftmax[20000];
    leftmax[0] = heights[0];
    for(int i=1 ; i<=n-1 ; i++){
        leftmax[i]=max(leftmax[i-1],heights[i-1]);               //leftmax array
    }

    int rightmax[20000];
    rightmax[n-1]=heights[n-1];
    for(int i=n-2 ; i>=0 ; i--){
        rightmax[i] = max(rightmax[i+1],heights[i+1]);         //rightmax array
    }

    int waterTrap=0;
    for(int i=0 ; i<n ; i++){
        int currTrap = (min(rightmax[i],leftmax[i])) - heights[i];
        if (currTrap > 0){
            waterTrap=waterTrap+currTrap;
        }
    }
    cout<<"total water trap is : "<<waterTrap; 
}

int main(){
    int heights[]={4,2,0,6,3,2,5};
    // int heights[]={7,6,5,4,3,2,1};              //ZERO water trap
    int n=sizeof(heights)/sizeof(int);

    water_trap(heights,n);

    return 0;
}