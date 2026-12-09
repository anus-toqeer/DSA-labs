#include<iostream>
#include<queue>

#include<string>
using namespace std;

int main(){
    string s;
    cin>>s;

    string res="";
    queue<int>q;
    int freq[26]={0};

    for(int i=0;i<s.size();i++){
        q.push(s[i]);
        freq[s[i]-97]++;
        while(!q.empty() &&  freq[q.front()-97]>1){
            q.pop();
        }

        if(q.empty()) res+='#';
        else res+=q.front();

    }
    cout<<res;

}