#include<iostream>
using namespace std;
struct  Node
{ 
    
    int data;
    Node *next;
    Node(int val) : data(val),next(nullptr) {}
};
void RemoveCycle(Node *head) {

    if(head == nullptr) return;

    Node *slow = head;
    Node *fast = head;

    while(fast && fast->next){
        slow = slow->next;
        fast = fast->next->next;
         cout<<slow->data<<' ';
         cout<<fast->data<<endl;

        if(slow == fast){
            break;
        }
    }
    // cout<<slow->data<<" ";
    // cout<<fast->data<<endl;

    if(fast == nullptr || fast->next == nullptr){
        cout << "No LOOP was Detected..\n";
        return;
    }

   
    slow = head;
    while(slow != fast){
        slow = slow->next;
        fast = fast->next;
    }

    cout<<fast->data<<" ";
    cout<<slow->data<<endl;
    
    Node *temp = slow;
    while(temp->next != fast){
        temp = temp->next;
        cout<<"Run..?";
    }
    cout<<temp->data<<endl;
    temp->next = nullptr;
}
    
int main(){
   

    Node *l1 = new Node(2);
    Node *l2 = new Node(3);
    Node *l3 = new Node(4);
    Node *l4 = new Node(5);
    Node *l5 = new Node(6);
    Node *l6 = new Node(7);
    Node *l7 = new Node(8);

    l1->next = l2;
    l2->next = l3;
    l3->next = l4;
    l4->next = l5;
    l5->next = l6;
    l6->next = l7;
    l7->next = l3;


    RemoveCycle(l1);

    Node *temp=l1;
    while(temp!=nullptr){
        cout<<temp->data<<"->";
        temp=temp->next;
    }
    cout<<"Null";


    cout<<endl;
    
    return 0;

}