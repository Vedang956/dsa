#include<iostream>
#include<climits>
using namespace std;

void print(int arr[], int n){
    for (int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
    // cout<<endl;
}

void bubble_sort(int *arr, int n){
    for (int i=0; i<=n-2; i++){
        for (int j=0; j<n-i-1; j++){
            if (arr[j]>arr[j+1])
            {
                swap(arr[j] , arr[j+1]);
            }
        } 
    }
    print(arr,n);
}

int main(){
    // int arr[]={5,4,1,3,2};
    int arr[]={10,9,11,6,15,2};
    int n=sizeof(arr)/sizeof(int);
    bubble_sort(arr,n);
}