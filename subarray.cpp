#include<iostream>
using namespace std;

int main(){
    int arr[5]={1,2,3,4,5};
    int n = sizeof(arr)/sizeof(int);
    int start,end;
    int  t;
    for (start=0; start<n; start++){
        for (end=start; end<n; end++){
            for (t=start; t<=end ;t++){
                cout<<arr[t];
            }
            cout<<" , ";
        }
        cout<<"\n";
    }
    return 0;
}