#include<iostream>
using namespace std;

int main(){
    string s;
    string temp;
    cout<<"Enter a string : ";
    getline(cin,s);
    int length=0;
    while(s[length]!='\0') length++;

    for(int i=0;i<s.length();i+=2){
        temp+=s[i];
    }
    for(int i=1;i<s.length();i+=2){
        temp+=s[i];
    }
    cout<<"Input : "<<s<<endl;
    cout<<"Output : "<<temp;
}