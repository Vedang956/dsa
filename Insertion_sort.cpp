#include<iostream>
using namespace std;
void insertion_sort(int arr[], int n){
    int key;
    for(int j=1 ; j<n ; j++){
        key = arr[j];
        int i=j-1;
        while( i>=0 && arr[i]>key){
            arr[i+1]=arr[i];
            i=i-1;      //i--
        }
        arr[i+1]=key;
    }
    //print
    cout<<"Element of sorted array : ";
    for(int i=0 ; i<n ; i++){
        cout<<arr[i]<<" ";
    }
}

int main(){
    int arr[] = {5, 2, 1, 4, 3};
    int n = sizeof(arr)/sizeof(int);
    insertion_sort(arr,n);
    return 0;
}