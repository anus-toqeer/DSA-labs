#include<iostream>
#include<stack>
using namespace std;
bool matching(char a,char b){
    if(a=='(' && b==')') return true;
    return false;
}
bool isOperator(char o){
    return (o=='*' || o=='/' || o=='+' || o=='-' || o=='^');
}
bool isOperabd(char c){
    return (c<='z' && c>='a');
}
bool Valid(string s){
    int size=s.size();
    stack<char> stk;
    int op_count=0,od_count=0;
    string op="*+-/^";

    if(size==1 && !isalnum(s[0])) return false;

    for(int i=0;i<size;i++){
        if(isOperator(s[i])){
            op_count++;
        }
        else if(isalnum(s[i])) od_count++;
    }
    if(op_count>=od_count) return false;


    if(!isalnum(s[0]) && s[0]!='(') return false;
    if(!isalnum(s[size-1]) && s[size-1]!=')') return false;
    
    for(int i=0;i<s.size();i++){
        char a=s[i];
        char b=s[i+1];
        if(isalnum(a) && isalnum(b)) return false;
        if(a=='(' && isOperator(b)) return false;
        if(a==')' && isOperabd(b)) return false;
        if(isOperator(a) && b==')') return false;
        if(isOperabd(a) && b=='(') return false;
        if(a=='(' && b==')') return false;
    }

   for(int i=0;i<s.size();i++){
        if(s[i]=='(') {
            stk.push(s[i]);
        }
        else if(s[i]==')') {

            if(stk.empty()) return false;

            char top = stk.top();

            if(!matching(top,s[i])) {
                return false;
            }
            stk.pop();
        }
    }
    return stk.empty();
}
int main(){
    
    cout<<"Enter Expression : ";
    for(int i=0;i<10;i++){
        string s;
        getline(cin,s);
        if(Valid(s)){
            cout<<"valid..\n";
        }
        else cout<<"invalid..!\n";

    }
    


}