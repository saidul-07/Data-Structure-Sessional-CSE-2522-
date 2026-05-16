//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
        int data;
        Node *left;
        Node *right;
    Node(int val){
        data = val;
        left = right = NULL;
    }
};

class AVLTree{
    public:
    Node* insert(Node*node,int x){
        if(node==NULL) return new Node(x);

        if(node->data>x) node->left = insert(node->left,x);
        else node->right = insert(node->right,x);

        return node;
    }
    Node *rightrotate(Node*y){
        Node *x = y->left;
        Node *T2 = x->right;

        x->right = y;
        y->left = T2;

        return x;
    }
    Node *leftrotate(Node *y){
        Node *x = y->right;
        Node*T2 = x->left;

        x->left = y;
        y->right = T2;

        return x;
    }
    void inorder(Node *node){
        if(node==NULL) return;
        inorder(node->left);
        cout<<node->data<<' ';
        inorder(node->right);
    }
};
int main(){

    AVLTree ob;
    Node *root = NULL;
    root = ob.insert(root,30);
    root = ob.insert(root,20);
    root = ob.insert(root,10);

    ob.inorder(root); cout<<endl;

    root = ob.rightrotate(root);
    ob.inorder(root);cout<<endl;

    root= ob.leftrotate(root);
    ob.inorder(root); cout<<endl;

    return 0;
}