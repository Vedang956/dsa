#include<iostream>
#include<climits>
using namespace std;

void subarraySum1(int *arr, int n){               //brute force approach 
    int start;
    int end;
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
void subarraySum2(int *arr, int n){               //optimize approach 
    int start;
    int end;
    int maxSubarr = INT_MIN;
    for(start=0;start<n;start++){
        int currSum=0;
        for(end=start;end<n;end++){
            currSum=currSum+arr[end]; 
            maxSubarr= max(maxSubarr,currSum);
        }
    }
    cout<<"maximum sum of sub-array is : "<<maxSubarr;
}

void subarraySum3(int *arr,int n){        // Kadane's Algorith : To find maximum sum of a subarray.(Dynamic Programming)
    int i;
    int currSum=0;
    int maxSubarr = INT_MIN;
    for(i=0;i<n;i++){

        currSum = currSum + arr[i];
        maxSubarr= max(currSum,maxSubarr);
       
        if (currSum<0){   //-ve
            currSum = 0;
        }
    }
    cout<<"Maximum sum of Given subarray is : " <<currSum; 
}

int main(){
    int array[] = { 2,-3,6,-5,4,2 };
    int n = sizeof(array)/sizeof(int);

    subarraySum1( array , n);     //O(n*n*n);
    subarraySum2( array , n);    //O(n*n);
    subarraySum3( array , n);    //O(n);
    return 0;
}