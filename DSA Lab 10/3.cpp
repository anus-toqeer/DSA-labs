#include<iostream>
#include<string>
using namespace std;
struct Node{
    public : 
    string data;
    Node *next;
    Node(string d="",Node *ref=nullptr){
        next=ref;
        data=d;
    }
};
class LL{
    
    public : 
    Node *head,*tail;
    LL(){
        head=tail=nullptr;
    }
    bool isempty(){
        return head==nullptr;
    }
    void AddtoHead(string e){
        Node *newnode= new Node(e);
        newnode->next=head;
        head=newnode;
        if(tail==nullptr){
            tail=head;
        }
    }
    void AddtoTail(string e){
        Node *newnode=new Node(e);
        if(head==nullptr) {head=tail=newnode; return;}
        tail->next=newnode;
        tail=newnode;
        
    }
    void PrintLL(){
        if(!isempty()){
            Node *temp=head;
            while(temp!=nullptr){
                cout<<temp->data<<"->";
                temp=temp->next;
            }
            cout<<"Null"<<endl;
        }
    }

};
int main(){

    string s;
    cout << "Enter A String Input : ";
    getline(cin, s);

    LL l;

    int i=0;
    int size=s.length();

    while(i<size){
        string word="[";
        while(i<size && s[i]!=' '){
            word += s[i];
            i++;
        }
        word+=']';
        cout<<word<<endl;
        l.AddtoTail(word);
        i++;
    }
    l.PrintLL();
}
