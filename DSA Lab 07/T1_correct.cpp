#include<iostream>
#include<stack>
using namespace std;

int n[26]={1,2,3,4,5,6,7,8,9,10,11,12,13,
           14,15,16,17,18,19,20,21,22,23,24,25,26};

bool isOperator(char c){
    return (c=='+' || c=='-' || c=='*' || c=='/' || c=='^');
}

bool isOperand(char c){
    return (c>='a' && c<='z');
}

bool matching(char a,char b){
    return (a=='(' && b==')');
}

bool Valid(string s){

    int size=s.size();
    stack<char> stk;

    if(size==0) return false;

    if(size==1){
        if(isOperand(s[0])) return true;
        else return false;
    }

    if(!isOperand(s[0]) && s[0]!='(') return false;
    if(!isOperand(s[size-1]) && s[size-1]!=')') return false;

    for(int i=0;i<size-1;i++){

        char a=s[i];
        char b=s[i+1];

        if(isOperand(a) && isOperand(b)) return false;

        if(isOperator(a) && isOperator(b)) return false;

        if(a=='(' && isOperator(b)) return false;

        if(a=='(' && b==')') return false;

        if(a==')' && isOperand(b)) return false;

        if(isOperand(a) && b=='(') return false;

        if(isOperator(a) && b==')') return false;
    }

    for(int i=0;i<size;i++){

        if(s[i]=='('){
            stk.push(s[i]);
        }

        else if(s[i]==')'){

            if(stk.empty()) return false;

            if(!matching(stk.top(),s[i]))
                return false;

            stk.pop();
        }
    }

    return stk.empty();
}

int precedence(char op){

    if(op=='+' || op=='-') return 1;
    if(op=='*' || op=='/') return 2;
    if(op=='^') return 3;

    return 0;
}

string toPostfix(string s){

    stack<char> op;
    string postfix="";

    for(int i=0;i<s.size();i++){

        char c=s[i];

        if(isOperand(c)){
            postfix+=c;
        }

        else if(c=='('){
            op.push(c);
        }

        else if(c==')'){

            while(!op.empty() && op.top()!='('){
                postfix+=op.top();
                op.pop();
            }

            op.pop();
        }

        else if(isOperator(c)){

            while(!op.empty() &&
                 ((precedence(op.top())>precedence(c)) ||
                 (precedence(op.top())==precedence(c) && c!='^'))){

                postfix+=op.top();
                op.pop();
            }

            op.push(c);
        }
    }

    while(!op.empty()){
        postfix+=op.top();
        op.pop();
    }

    return postfix;
}

int power(int base,int pow){

    if(pow==0) return 1;
    if(pow==1) return base;

    return base*power(base,pow-1);
}

bool evalPostfix(string s,int &result){

    stack<int> stk;

    for(int i=0;i<s.size();i++){

        char c=s[i];

        if(isOperand(c)){
            stk.push(n[c-'a']);
        }

        else if(isOperator(c)){

            if(stk.size()<2) return false;

            int b=stk.top(); stk.pop();
            int a=stk.top(); stk.pop();

            if(c=='+') stk.push(a+b);

            else if(c=='-') stk.push(a-b);

            else if(c=='*') stk.push(a*b);

            else if(c=='^'){
                stk.push(power(a,b));
            }

            else if(c=='/'){

                if(b==0) return false;

                stk.push(a/b);
            }
        }
    }

    if(stk.size()!=1) return false;

    result=stk.top();
    return true;
}

int main(){

    string s;

    cout<<"Enter Your Expression : ";
    getline(cin,s);

    int q;

    cout<<"Enter No Of Queries : ";
    cin>>q;

    for(int i=0;i<q;i++){

        char choice;
        cin>>choice;

        if(choice=='E'){

            int a,b;
            cin>>a>>b;

            string sub=s.substr(a,b-a+1);

            if(!Valid(sub)){
                cout<<"Result : INVALID\n";
                continue;
            }

            string pf=toPostfix(sub);

            int value;

            bool ok=evalPostfix(pf,value);

            if(!ok){
                cout<<"Result : INVALID\n";
            }
            else{
                cout<<"Result : "<<value<<endl;
            }
        }

        else if(choice=='U'){

            char var;
            int val;

            cin>>var>>val;

            n[var-'a']=val;
        }
    }

    return 0;
}