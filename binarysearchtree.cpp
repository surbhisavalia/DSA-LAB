#include<iostream>
using namespace std;
struct Node{
    int data;
    Node*left , *right;
    Node(int val){
        data = val;
        left=right=nullptr;
    }

};
Node* insert(Node*root , int val){
    if(root == nullptr) return new Node(val);
    if(val<root->data)
         root-> left = insert(root->left,val);
    else if (val>root->data )  
        root->right=insert (root->right,val ) ;
        else
        cout <<"Same value not allowed\n";
        return root ;

};

void inorder (Node * root){
    if (root == nullptr)return ;
    inorder (root -> left);
    cout<<root->data <<" ";
    inorder (root-> right);
}
int main (){
    Node *root = new Node (10);
    root = insert(root , 2);
    root = insert(root , -5);
    root = insert(root , 10);
    root = insert(root , 2);
    root = insert(root , 200);
    inorder (root);
    return 0;
}