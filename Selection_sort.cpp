#include<iostream>
#include<climits>
using namespace std;

void print(int arr[], int n){
    for (int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
    // cout<<endl;
}

void selection_sort(int *arr, int n){
    for (int i=0; i<=n-2; i++){
        int min_idx = i;
        for (int j=i+1 ; j<=n-1; j++){
            if (arr[j]<arr[min_idx])
            {
                min_idx=j;
            }
        }
        swap(arr[i],arr[min_idx]); 
    }
    print(arr,n);
}

int main(){
    // int arr[]={5,4,1,3,2};
    int arr[]={10,9,11,6,15,2};
    int n=sizeof(arr)/sizeof(int);
    selection_sort(arr,n);
}