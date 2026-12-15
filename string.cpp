#include<iostream>
using namespace std;

#include<string>

int main(){
    string str1;
    cout<<"Enter a String ";
    getline(cin,str1);

    cout<<str1<<"\t";
    cout<<str1.length()<<endl;

    for (char ch : str1){
        cout<<ch<<"_";
    }
}
