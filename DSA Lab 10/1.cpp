#include<iostream>
using namespace std;

struct Node {
    int data;
    Node* next;

    Node(int d=0, Node *n=nullptr){
        data = d;
        next = n;
    }
};

class LL {
public:
    Node* head;

    LL() {
        head = NULL;
    }
    void insert(int val) {
        Node* n = new Node(val);
        if(!head) {
            head = n;
            return;
        }
        Node* temp = head;
        while (temp->next)
            temp = temp->next;

        temp->next = n;
    }
    void print(){
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    void reorderList(){
        if(!head || !head->next) return;

        Node* slow = head;
        Node* fast = head;

        while(fast->next && fast->next->next) {
            slow = slow->next;
            fast = fast->next->next;
        }

       
        Node* curr=slow->next;
        Node* prev=NULL;
        int i=0;

        while(curr) {
            Node* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;

        }
        slow->next = NULL;

        Node* a=head;
        Node* b=prev;

        while (b) {
            Node* t1 = a->next;
            Node* t2 = b->next;

            a->next = b;
            b->next = t1;

            a = t1;
            b = t2;
        }

    }
};

int main() {
    LL list;

    list.insert(1);
    list.insert(2);
    list.insert(3);
    list.insert(4);
    list.insert(5);
    list.insert(6);

    cout << "Before: ";
    list.print();

    list.reorderList();

    cout << "After: ";
    list.print();
}

