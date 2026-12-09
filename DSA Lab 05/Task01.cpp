#include<iostream>
#include<stack>
#include<vector>
using namespace std;

int score(vector<string>& operations) {
    stack<int> st;

    for(int i = 0; i < operations.size(); i++) {

        string op = operations[i];

        if(op == "+") {

            if(st.size() == 1) {
                int a = st.top();
                st.push(a + a);  
            }
            else if(st.size() >= 2) {
                int a = st.top(); st.pop();
                int b = st.top();
                st.push(a);       
                st.push(a + b);
            }
        }
        else if(op == "D") {

            if(!st.empty())
                st.push(2 * st.top());
        }
        else if(op == "C") {

            if(!st.empty())
                st.pop();
        }
        else {
            st.push(stoi(op));
        }
    }

    int sum = 0;

    while(!st.empty()) {
        sum += st.top();
        st.pop();
    }

    return sum;
}

int main() {

    int T;
    cout << "Enter number of test cases: ";
    cin >> T;

    while(T--) {

        int n;
        cout << "Enter number of operations: ";
        cin >> n;

        vector<string> operations(n);

        cout << "Enter operations: ";
        for(int i = 0; i < n; i++) {
            cin >> operations[i];
        }

        cout << "Total Score: " << score(operations) << endl;
    }

    return 0;
}