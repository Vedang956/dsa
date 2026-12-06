#include<iostream>
#include<climits>
using namespace std;

int subarraySum1(int *arr, int n){               //brute force approach 
    int start,end;
    int i;
    
    int maxSubarr = INT_MIN;
    for(start=0;start<n;start++){
        for(end=start;end<n;end++){
            int currSum = 0;
            for(i=start;i<=end;i++){
               currSum=currSum+arr[i]; 
            }
            cout<<currSum<<",";
            maxSubarr= max(maxSubarr,currSum);
        }
        cout<<endl;
    }
    cout<<"maximum sum of sub-array is : "<<maxSubarr;
}

int main(){
    int array[] = { 2,-3,6,-5,4,2 };
    int n = sizeof(array)/sizeof(int);

    subarraySum1( array , n);

    return 0;
}