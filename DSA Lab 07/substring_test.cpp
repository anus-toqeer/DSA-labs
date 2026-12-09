#include<iostream>
#include<string>
using namespace std;
int main(){
    string s="(a+b)*(c-d)+e^fcd";
    int b,e;
    cout<<"Enter indexes : ";
    cin>>b>>e;

    string sb=s.substr(b,e);
    cout<<sb<<endl;
}