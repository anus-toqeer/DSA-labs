#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<string> q,temp;
    string input="1",name;
    // so I am using STOP to end the input as ther eis no case to stop the input
    while(input!="STOP" && input!="stop"){
        cout<<"Enter your Command : ";
        cin>>input;
        if(input=="ARRIVE"){
            cout<<"Enter Name : ";
            cin>>name;
            q.push(name);

        }
        else if(input=="SERVE"){
            if(q.empty()){
                cout<<"Queu is empty..!!\n";
            }
            else {
                cout<<"Serving : "<<q.front()<<endl;
                q.pop();
            }
        }
        else if(input=="SKIP"){
            if(q.size()>1){
                string t=q.front();
                q.pop();
                q.push(t);
            }
        }
        else if(input=="COUNT"){
            if(q.empty()){
                cout<<"Queue is empty ... No one is waiing\n";
            }
            else cout<<"Count : "<<q.size()<<endl;
        }
        else if(input=="DISPLAY" || input=="display"){
            if(q.empty()){
                cout<<"Queue is empty \n";
            }
            else{
                while(!q.empty()){
                    string qq=q.front();
                    cout<<qq<<" ";
                    if(q.size()>1)
                    cout<<"--> ";
                    q.pop();
                    temp.push(qq);
                }
                cout<<endl;
            }
        }
        else if(input=="STOP" || input=="stop"){
            cout<<"stoppinh the input..\n";
        }
        else {
            cout<<"Invalid choice...";
            cout<<"Enter Again..\n";
            
        }
    }
    return 0;

}