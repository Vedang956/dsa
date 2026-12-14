#include<iostream>
#include<cstring>
using namespace std;

void isPalindrone(char *arr, int n){
    int c=0;
    int st=0, end=n-1;
    for(int i=0;i<n/2;i++)
    {
        if(arr[st]==arr[end]){
            st++;
            end--;
            continue;
        }
        else{
            // cout<<"Not Palindrone";
            // return;
            c++;
        }  
    }
    if(c!=0){
        cout<<"Not Palindrone";   
    }
    else{
        cout<<"Palindrone";
    }
}

int main(){
    cout<<"Enter a word to check palindrone : ";
    char word[10];
    cin.getline(word,10);
    isPalindrone(word,strlen(word));
}
