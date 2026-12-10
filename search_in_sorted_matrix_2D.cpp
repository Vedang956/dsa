#include<iostream>
using namespace std;

//brute force
//O(N*N)
void search_in_sortedArray1(int mat[][4], int n, int m, int key){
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
        cout<<"element is found ";
    }
    else{
        cout<<"Key element is not found";
    }
}

//O(N*N)
int search_in_sortedArray2(int mat[][4], int n, int m, int key){
    int sc=0, sr=0, ec= m-1;
    int count = 0;
    while(sr<n){
        for(int j=sc ; j<=ec ; j++){
            if (key==mat[sr][j]){
                count++;
            }
        }
        sr++;
    }
    if(count!=0){
        cout<<"element is found ";
    }
    else{
        cout<<"Key element is not found";
    }
}

//USING BINARY SEARCH APPROACH; O(N*logm)
void search_in_sortedArray3(int mat[][4], int n, int m, int key){
    
    int sr=0, er=n-1, sc=0, ec= m-1;
    int c=0;

    //for(int i=0; i<=n-1; i++)
    for(int i=sr; i<=er; i++){
        // int low = 0; int high = m-1;
        int low = sc; int high = ec;

        int arr[10000];
            //for (int j=0 ;j<=m-1 ;j++)
            for (int j=sc ;j<=ec ;j++){                     //SELECTING SINGLE ROW;
                arr[j] = mat[i][j];
            }

        while(low<=high){
            int mid = (low+high)/2;
            if (arr[mid]==key){
                c++;
            }
            else if(arr[mid]>key){
                high= mid-1;
            }
            else if(arr[mid]<key){
                low=mid+1;
            }


            if(c==1){               //IF KEY IS FOUND EXIT WHILE LOOP
                break;
            }

        }
    }
    if(c==1){
        cout<< key<<" is found" ;
    }
    else
    cout<<key<<" is not found";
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
    search_in_sortedArray3(matrix, n, m, key);
    return 0;
}