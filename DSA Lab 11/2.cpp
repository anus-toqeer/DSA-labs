#include<iostream>
using namespace std;

struct Node { 
    int data;
    Node *next;

    Node(int val) {
        data = val;
        next = nullptr;
    }
};
Node* reverse(Node* head) {
    Node* prev = nullptr;
    Node* curr = head;

    while (curr != nullptr) {
        Node* temp = curr->next;
        curr->next = prev;
        prev = curr;
        curr = temp;
    }
    return prev;
}

Node* addTwoNumber(Node* l1, Node* l2) {
    Node* head = nullptr;
    Node* tail = nullptr;

    int carry = 0;

    while (l1 || l2 || carry) {
        int sum = carry;

        if (l1) {
            sum += l1->data;
            l1 = l1->next;
        }
        if (l2) {
            sum += l2->data;
            l2 = l2->next;
        }

        carry = sum / 10;
        int digit = sum % 10;

        Node* nn = new Node(digit);

        if (head == nullptr) {
            head = tail = nn;
        } else {
            tail->next = nn;
            tail = nn;
        }
    }

    return head;
}

int main() {

    Node *l1 = new Node(2);
    l1->next = new Node(4);
    l1->next->next = new Node(3);

    Node *l2 = new Node(5);
    l2->next = new Node(6);
    l2->next->next = new Node(4);


    Node *tem = l1;
    while(tem != nullptr){
        cout << tem->data << " ";
        tem = tem->next;
    }
    cout << endl;

    Node *tm = l2;
    while(tm != nullptr){
        cout << tm->data << " ";
        tm = tm->next;
    }
    Node* r1 = reverse(l1);
    Node* r2 = reverse(l2);

    Node* result = addTwoNumber(r1, r2);
    result = reverse(result);

    cout<<endl;
    while (result != nullptr) {
        cout << result->data << "->";
        result = result->next;
    }
    cout << "NULL";

    return 0;
}