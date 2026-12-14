#include<iostream>
#include <cstring>
using namespace std;

void toUpper(char w[], int n){
    for(int i=0; i<n; i++){
        char ch=w[i];
        if(ch>='A' && ch<='Z'){
            continue;
        }
        else{
            int pos= ch-'a';
            w[i] = ('A' + pos);
        }
    }
    // cout<<w<<endl;
}

int main(){
    char word [100];
    cout<<"Enter the word : ";
    cin.getline(word,100);
    int n = sizeof(word)/sizeof(char);          //strlen(word);   int n = sizeof(word);  as  sizeof(char)==1;
    cout<<"string length : "<<strlen(word)<<endl;
    cout<<"sizeof(word)"<<n<<endl;
    toUpper(word, strlen(word));
    cout<<word<<endl;
    return 0;
}