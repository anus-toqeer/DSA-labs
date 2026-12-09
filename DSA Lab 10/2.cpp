#include<iostream>
using namespace std;
class Node{
    public : 
    int data;
    Node *next;
    Node(int d=0,Node *ref=nullptr){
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
    void AddtoHead(int e){
        Node *newnode= new Node(e);
        newnode->next=head;
        head=newnode;
        if(tail==nullptr){
            tail=head;
        }
    }
    void AddtoTail(int e){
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
    void RotateRight(int k){
        Node *temp=head;
        int size=0;
        while(temp->next!=nullptr){
            size++;
            temp=temp->next;
        }
        k=k%size;
        cout<<size<<endl;
        tail->next=head;
        Node *newtail=head;
        int i=size-k;
        cout<<i<<endl;
        while(i--){
            newtail=newtail->next;
        }
        head=newtail->next;
        newtail->next=nullptr;
        cout<<k<<endl;
    }
    // friend Node* RotateRight(Node *head,int k);
};
// Node *rotateRight(Node *head,int k){
//     Node *temp=head;
//         int size=0;
//         while(temp->next!=nullptr){
//             size++;
//             temp=temp->next;
//         }
//         k=k%size;
//         cout<<size<<endl;
//         tail->next=head;
//         Node *newtail=head;
//         int i=size-k-1;
//         while(i--){
//             newtail=newtail->next;
//         }
//         head=newtail->next;
//         newtail->next=nullptr;
//         cout<<k<<endl;
//         return head;
// }
int main(){

    LL l;
    l.AddtoTail(1);
    l.AddtoTail(2);
    l.AddtoTail(3);
    l.AddtoTail(4);
    l.AddtoTail(5);
    // l.AddtoTail(6);
    l.PrintLL();
    l.RotateRight(2);
    // rotateRight(l.head,2);
    
    l.PrintLL();
    







}
