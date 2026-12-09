#include <iostream>
#include <stack>
using namespace std;

int getscore(char ch) {
    if(ch == '(') return 1;
    if(ch == '[') return 2;
    if(ch == '{') return 3;
    return 0;
}

bool ismatching(char open, char close) {
    if(open == '(' && close == ')') return true;
    if(open == '[' && close == ']') return true;
    if(open == '{' && close == '}') return true;
    return false;
}

void evaluate(string s) {
    stack<char> st;
    int depth = 0;
    int totalScore = 0;

    for(char ch : s) {

        if(ch == '(' || ch == '[' || ch == '{') {
            depth++;
            st.push(ch);
        }
        else if(ch == ')' || ch == ']' || ch == '}') {

            if(st.empty()) {
                cout << "invalid\n";
                cout<< "Stack empty\n ";
                return;
            }

            char open = st.top();
            if(!ismatching(open, ch)) {
                cout << "invalid\n";
                cout<<"Not matching\n";
                return;
            }
            totalScore += getscore(open) * depth;
            st.pop();
            depth--;
        }
    }

    if(!st.empty())
        cout << "invalid\nNot empty";
    else
        cout << totalScore << endl;
}

int main() {
    int T;
    cin >> T;
    cin.ignore();

    while(T--) {
        string s;
        getline(cin, s);
        evaluate(s);
    }
}