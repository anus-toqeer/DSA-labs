#include<iostream>
#include<queue>
using namespace std;
int Winner(int n,int k){
    queue<int> q;
    for(int i=1;i<n+1;i++){
        q.push(i);
    }
    while(q.size()>1){
       for(int i=1;i<k;i++){
            q.push(q.front());
            q.pop();
        }
        q.pop();
    }
    return q.front();

}
int main(){

    int n=2,k=1;
    int w=Winner(n,k);
    cout<<"Winner number : "<<w<<endl;
    
}