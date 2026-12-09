#include<iostream>
#include<stack>
#include<vector>
using namespace std;
int n[26]={1,2,3,4,5,6,7,8,9,10,11,12,13,14,15,16,17,18,19,20,21,22,23,24,25,26};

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
int precedence(char op){
    if(op=='*' || op=='/') return 2; 
    if(op=='-' || op=='+') return 1; 
    if(op=='^') return 3; 
    return 0;
}
string topostfix(string s){
    int size=s.size();
    stack<char> op;
    string postfix="";

    for(int i=0;i<size;i++){
        char ch=s[i];

        if(isalnum(ch)){
            postfix+=ch;
        }
        else if(ch=='(') op.push(ch);
        else if(ch==')'){
            while(!op.empty() && op.top()!='(') {
                char symbol=op.top();
                postfix+=symbol;
                op.pop();
            }
            op.pop();
        }
        else{
            while(!op.empty() && precedence(op.top())>=precedence(ch)){
                postfix+=op.top();
                op.pop();
            }
            op.push(ch);
        }
    }
    while(!op.empty()){
        postfix+=op.top();
        op.pop();
    }
    cout<<"PostFix Exp : "<<postfix<<endl;
    return postfix;
}
int power(int base,int pow){
    if (pow==1) return base;
    return base*power(base,pow-1);
}

bool evalPostFix(string s){
    stack<int> stk;
    int size=s.size();

    for(int i = 0; i <size; i++) {

        char c=s[i];
        if(isOperabd(c)){
            stk.push(n[c-'a']);
        }
        else if(isOperator(c)) {

            int b = stk.top(); stk.pop();
            int a = stk.top(); stk.pop();
            cout<<a<<" : "<<b<<endl;

            if(c == '+') stk.push(a+b);
            else if(c == '-') stk.push(a - b);
            else if(c == '*') stk.push(a * b);
            else if(c=='^') {
                int p=power(a,b);
                stk.push(p);
            }

            else if(c == '/') {
                int ans=a/b;
                if(ans==0){
                    return false;
                }
            };  
        }
        else {
            stk.push(c);
        }
    }
    cout<<"Ans : "<<stk.top()<<endl;
    return true;
}
int main(){
    string s;
    cout<<"Enter Your Expression : ";
    getline(cin,s);
    int q;
    cout<<"Enter No Of Queries : ";
    cin>>q;
    cout<<s<<endl;
    
    for(int i=0;i<q;i++){
        char choice;
        cout<<"\nEnter Choice E or U : ";
        cin>>choice;
        if(choice=='E'){
            int a,b;
            cout<<"Enter Indexes range : ";
            cin>>a>>b;
            string p=s.substr(a,b-a+1);
            cout<<p<<endl;
            if(Valid(p)){
                cout<<"Valid\n";
                string pf=topostfix(p);
                bool check=evalPostFix(pf);
                if(!check){
                    cout<<"divison by 0";
                    
                }
            }
            else {
                cout<<"Invalid Exp\n";
            }
        }
        else if(choice=='U'){
            char d;
            int val;
            cout<<"Enter Variable Name : ";
            cin>>d;
            cout<<"Enter Value : ";
            cin>>val;
            n[d-'a']=val;
            cout<<n[3];
        }

        else {
            cout<<"Invalid choice\n";
        }
    }
}
