#include<iostream>
#include<stack>
#include<vector>
using namespace std;
long long FindSmallest(string num,int k){
    stack<char> stk;
    
    for(int i=0;i<num.size();i++){
        while(!stk.empty() &&  stk.top()>num[i] && k>0){
            stk.pop();
            k--;
        }
        stk.push(num[i]);
    }
    while(k>0 && !stk.empty()){
        stk.pop();
        k--;
    }
    long long number=0,m=1;

    while(!stk.empty()){
        number=(stk.top()-'0')*m+number;
        m*=10;
        stk.pop();
    }
    cout<<endl;
    return number;
}
int main(){
    string num="14322193";
    int k;
    cout<<"Enter K : ";
    cin>>k;
    cout<<FindSmallest(num,k);
    cout<<endl;
    num="10200";
    cin>>k;
    cout<<FindSmallest(num,k);
    cout<<endl;
    num="10";
    cin>>k;
    cout<<FindSmallest(num,k);

    return 0;

}
