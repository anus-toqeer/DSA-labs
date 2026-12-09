#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *left,*right;
    Node(int d){
        data=d;
        left=nullptr;
        right=nullptr;
    }
};
int sum(Node* root) {
    if (root == NULL)
        return 0;
    
    return root->data + sum(root->left) + sum(root->right);
}
void Print(Node *root){
    if(root==nullptr) return;

    Print(root->left);
    cout<<root->data<<" ";
    Print(root->right);

}
long long Maxproduct(Node *root){
    Node *newroot=root->left;
    root->left=nullptr;
    Print(newroot);
    cout<<endl;
    Print(root);
    cout<<endl;
    
    return sum(root) * sum(newroot);
}
int main(){

    Node *n=new Node(1);
    cout<<n->data<<endl;
    n->left=new Node(2);
    n->right=new Node(3);
    n->left->left=new Node(4);
    n->left->right=new Node(5);
    n->right->left=new Node(6);

    Print(n);
    cout<<endl;
    cout<<Maxproduct(n)<<endl;

}