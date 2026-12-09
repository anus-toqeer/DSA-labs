#include<iostream>
#include<queue>
using namespace std;

string non_repeating(string s){
    string output;
    queue<char> q;
    int f[26] = {0};

    for(int i = 0; i < s.size(); i++){
        char ch = s[i];
        q.push(ch);
        f[ch - 'a']++;
        while(!q.empty() && f[q.front() - 'a'] > 1){
            cout<<q.front()<<" ";
            
            q.pop();
        }
        if(q.empty()){
            output += '#';
        } else {
            cout<<q.front()<<":";
            output += q.front();
        }
    }

    return output;
}
int main(){
    string s = "abcabc";
    string output = non_repeating(s);
    cout << output << endl;
}