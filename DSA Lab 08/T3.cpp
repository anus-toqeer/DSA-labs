#include<iostream>
#include<queue>
#include<vector>
using namespace std;
struct Task{
    string name;
    int bursttime;
};
int main(){
    int n;
    cout<<"Enter no of tasks : ";
    cin>>n;
    queue<Task> q;
    string nam;
    int time;
    while(n--){
        Task t;
        cout<<"Enter Name and time : ";
        cin>>nam>>time;
        t.name=nam;
        t.bursttime=time;
        q.push(t);
    }
    int turn=1;
    vector<string> v;
    while(!q.empty()){
        Task t=q.front();
        t.bursttime--;
        q.pop();
        if(t.bursttime>0){
            cout<<"Turn "<<turn<<" : "<<t.name<<" ran | Remaining : "<<t.bursttime<<endl;
            q.push(t);
        }
        else {
            cout<<"Turn "<<turn<<" : "<<t.name<<" ran | Remaining : 0-> "<<t.name<<" Completed..!"<<endl;
            v.push_back(t.name);
        }
        turn++;
    }
    cout<<"Completion order.. : ";
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }
    return 0;
}
