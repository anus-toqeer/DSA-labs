#include<iostream>
using namespace std;
struct  Node
{ 
    
    int data;
    Node *next;
    Node(int val) : data(val),next(nullptr) {}

};
Node *addTwoNumber(Node *l1,Node *l2){

    Node *tail=nullptr;
    Node  *head=nullptr;

    int carry=0;
    while(l1 || l2 || carry){
        int sum=carry;
        if(l1){
            sum+=l1->data;
            l1=l1->next;
        }
        if(l2){
            sum+=l2->data;
            l2=l2->next;
        }
        carry=sum/10;
        int v= sum%10;
        Node *nn=new Node(v);
        if(tail==nullptr) {
            head=tail=nn;
        }
        else {
            tail->next=nn;
            tail=nn;
        }
    }
    cout<<tail->data<<endl;
    return head;
    

}
int main(){
    Node *l1 = new Node(2);
    Node *l2 = new Node(4);
    Node *l3 = new Node(3);

    l1->next = l2;
    l2->next = l3;

    Node *m1 = new Node(5);
    Node *m2 = new Node(6);
    Node *m3 = new Node(4);

    m1->next = m2;
    m2->next = m3;

    Node *tem = l1;
    while(tem != nullptr){
        cout << tem->data << " ";
        tem = tem->next;
    }
    cout << endl;

    Node *tm = m1;
    while(tm != nullptr){
        cout << tm->data << " ";
        tm = tm->next;
    }
    cout << endl;

    Node *temp = addTwoNumber(l1, m1);

    while(temp!=nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"Null";

    return 0;

}

