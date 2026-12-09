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

int count(Node *root) {
    if (root == nullptr)
        return 0;
    int c = 0;

    if ((root->left && !root->right) || (!root->left && root->right))
        c = 1;

    return c + count(root->left) + count(root->right);
}

int main() {

    Node *n = new Node(1);
    n->left = new Node(2);
    n->left->right = new Node(3);

    cout << count(n) << endl;

    return 0;
}