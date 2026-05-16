//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
        int data,height;
        Node *left;
        Node *right;
        Node(int val){
            data = val;
            left = right = NULL;
            height = 1;
        }
};
class AVL {
    public:
    int getheight(Node *node){
        return node? node->height:0;
    }
    void updateheight(Node*node){
        if(node) node->height = 1+max(getheight(node->left),getheight(node->right));
    }
    Node*insert(Node *node,int key){
        if(node==NULL) return new Node(key);
        if(node->data>key) node->left= insert(node->left,key);
        else if(node->data<key) node->right = insert(node->right,key);

        updateheight(node);
        return node;
    }
    Node*rightrotate(Node*y){
        Node*x = y->left;
        Node *T2 = x->right;

        x->right = y;
        y->left = T2;
        updateheight(y);
        updateheight (x);
    
        return x;
    }
    Node *leftrotate(Node*y){
        Node*x = y->right;
        Node*T2 = x->left;

        x->left = y;
        y->right = T2;

        updateheight(y);
        updateheight(x);
        return x;
    }

    void inorder(Node *node){
        if(node==NULL) return;
        inorder(node->left);
        cout<<node->data<<" and Height "<<node->height<<endl;
        inorder(node->right);
    }
};
int main(){

    AVL tree;
    Node *root =NULL;
    root = tree.insert(root,30);
    root = tree.insert(root,20);
    root = tree.insert(root,10);

    tree.inorder(root); cout<<endl;

    root = tree.rightrotate(root);
    tree.inorder(root); cout<<endl;

    return 0;
}