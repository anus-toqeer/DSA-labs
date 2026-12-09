#include<iostream>
#include<queue>
using namespace std;

int main(){
    int W;
    queue<string> tq;

    int n;
    cout<<"Enter no of Boxes yoy wanna load : ";
    cin>>n;
    cout<<"Enter max weight of the truck : ";
    cin>>W;
    int weight[n];
    int i=0;
    while(n--){
        string id;
        cout<<"Enter Truck ID :";
        cin>>id;
        cout<<"Enter Weight : ";
        cin>>weight[i];
        tq.push(id+ " "+ to_string(weight[i]));
        i++;
    }
    int tsum=0;
    i=0;
    queue<string> loaded;
    while(!tq.empty()){
        if(tsum+weight[i]<=W){
            loaded.push(tq.front());
            tq.pop();
            tsum+=weight[i];
            i++;
        }
        else {
            if(tq.size()>0)
            cout<<"Note : "<<tq.front()<<" was not loaded -- as it woul exceed the capacity\n";
            break;
        }
        
    }
    cout<<"Loaded : ";
    if(loaded.empty()){
        cout<<"No box is loaded..\n";
    }
    else {
        while(!loaded.empty()){
        cout<<loaded.front()<<" ";
        loaded.pop();
        }
    }

    if(tq.empty()){
        cout <<"\nQueue is empty ... all boxes loaded..\n";
        return 0;
    }
    cout<<"\nRemaining in Queue  ";
    while(!tq.empty()){
        cout<<tq.front()<<" ";
        tq.pop();
    }
    return 0;
}