#include<iostream>
#include<vector>
using namespace std;


//1d array dynamic memory allocation
void func1(){
    int size;
    cin>>size;

    int *arr = new int[size];        //'new' is used to allocate a new memory for 'int' {type array} [] of run time input size
                                    // & '*arr' is pointer which points to that dynamic memory. it is a connection between function & dm.   
                                    //dynamic memory is allocated in heap. (not in stack as static memory)
    int x=1;
    for (int i=0; i<size; i++){
        arr[i]=x;
        cout<<arr[i]<<" "; 
        x++;
    }
    delete []arr;
    
}

//2d array dynamic memory allocation
void func2(){
    int rows;   //4
    cin>>rows;
    int cols;   //3
    cin>>cols;

    // make a pointer array to store 'integer pointer - (*matrix))'
    int * *matrix = new int *[rows];
    for (int i=0; i<rows; i++){
        // matrix[i] = new int [cols];
        *( matrix + i ) = new int [cols];       //*( matrix + i ) == matrix[i];
    }

    //access
    int x=1;
    for (int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            matrix[i][j] = x++;              // post increment
            cout<<matrix[i][j]<<" ";
        }
        cout<<endl;
    }
}

int main(){
    //func1();
    func2();
    return 0;
}