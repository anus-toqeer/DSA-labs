#include<iostream>
using namespace std;
void Patternprinting(int n){
    int a=3,b=5;
    for(int i=0;i<n;i++){
        cout<<a<<endl;
        a+=b;
        b+=2;
    }

}
int main(){
    int N;
    cout<<"Enter N : ";
    cin>>N;
    Patternprinting(N);

}