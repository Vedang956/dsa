#include<iostream>
using namespace std;

//brute force
void search_in_sortedArray(int mat[][4], int n, int m, int key){
    int i,j ,i_idx,j_idx;
    int count=0;
    for(i=0 ; i<n ; i++){
        for(j=0 ; j<n ; j++){ 
            if(mat[i][j] == key){
                i_idx=i;
                j_idx=j;
                count++;
            }
        }
    }
     if(count!=0){
                cout<<"element is found at index ["<<i_idx<<"] & ["<<j_idx<<"]";
            }
            else{
                cout<<"Key element is not found";
            }
}

int main(){
    int matrix[4][4] = {    {10, 20, 30, 40},
                            {15, 25, 35, 45},
                            {27, 29, 37, 48},
                            {32, 33, 39, 50}    };
    int n=4, m=4;
    int key;
    cout<<"Enter the value of key : ";
    cin>>key;
    cout<<endl;
    search_in_sortedArray(matrix, n, m, key);
    return 0;
}