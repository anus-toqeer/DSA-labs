#include<iostream>
using namespace std;

struct Node {
    int data;
    Node *left, *right;

    Node(int d) {
        data = d;
        left = nullptr;
        right = nullptr;
    }
};

int moves = 0;

int solve(Node* root) {
    if (!root) return 0;

    int l = solve(root->left);
    int r = solve(root->right);
    cout<<l<<" "<<r<<endl;

    moves += abs(l) + abs(r);

    return root->data + l + r - 1;
}

int distributeCoins(Node* root) {
    moves = 0;
    solve(root);
    return moves;
}

void Print(Node *root){
    if(!root) return;
    Print(root->left);
    cout<<root->data<<" ";
    Print(root->right);
}

int main() {

    Node *n = new Node(3);
    n->left = new Node(0);
    n->right = new Node(0);

    Print(n);
    cout << endl;

    cout << distributeCoins(n) << endl;

    return 0;
}