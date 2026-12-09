#include<iostream>
#include<stack>
using namespace std;
bool Evaluate(string s){
    int size=s.size();
    char result;
    stack<char> stk;
    for(int i=0;i<size;i++){
        if(s[i]==',') continue;
        if(s[i]!=')') stk.push(s[i]);
        else if(s[i]==')'){
            int t=0,f=0;
            while(stk.top()!='('){
                char a=stk.top();
                stk.pop();
                if(a=='t') t++;
                else f++;
            }
            stk.pop();
            char b=stk.top();
            cout<<b<<endl;
            stk.pop();
            
            if(b=='!'){
                cout<<b<<endl;
                result=(b=='t') ? 'f':'t';
            }
            else if(b=='&'){
                result=(f>0)? 'f':'t';
            }
            else {
                result=(t>0)? 't':'f';
            }
            stk.push(result);
        }
    }
    return result=='t';
}
int main(){
    string s="&(t,!(t))";
    cout<<(Evaluate(s)? "True ":"False ");

    return 0;
}
