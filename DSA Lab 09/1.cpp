#include<iostream>
#include<queue>
using namespace std;
int length_of_strict(queue<int> &q){
    int l=0,lmax=0;

    while(q.size()>0){
        int a=q.front();
        q.pop();
        if(q.front()>a) {
            l++;
            cout<<l<<" ";
        }
        else {
            lmax=max(l,lmax);
            cout<<endl<<l<<" "<<lmax<<endl;
            l=0;
        }
        
    }
    cout<<endl;
    // lmax=max(lmax,l);
    if(lmax==0 && l==0) return 0;
    return lmax+1;

}
int main(){
    queue<int> q;
    int n;
    cout<<"Total Length : ";
    cin>>n;

    cout<<"Enter Element  : ";
    while(n--){
        int in;
        cin>>in;
        q.push(in);
    }

    int l=length_of_strict(q);
    cout<<"Length of Consective Increasing numbers : "<<l;

    



}