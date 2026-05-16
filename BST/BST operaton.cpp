//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
        int val;
        Node *left,*right,*parent;
    Node(int val){
        this->val = val;
        left = right = parent = NULL;
    }
};

Node* InsertBST(Node*root,int val,Node*parent = NULL){
    if(root==NULL){
        Node*newnode =  new Node(val);
        newnode->parent = parent;
        return newnode;
    }

    if(val<root->val) root->left = InsertBST(root->left,val,root);
    else root->right = InsertBST(root->right,val,root);

    return root;
}
void Inorder(Node *root){
    if(root==NULL) return;
    Inorder(root->left);
    cout<<root->val<<' ';
    Inorder(root->right);
}

Node* leftmost(Node*root){
    while(root && root->left) root = root->left;
    return root;
}

Node * Findsecessor(Node*root,Node *target){ // Find successor
    if(target->right)
        return leftmost(target->right);

    Node*succ = NULL;
    while(root!=NULL){
        if(target->val<root->val){
            succ = root;
            root = root->left;
        }
        else if(target->val>root->val) root = root->right;
        else break;
    }
    return succ;
}

void transplant(Node*root,Node *u,Node*v){ // swaping node for deletion
    if(u->parent==NULL) root = v;
    else if(u==u->parent->left)
        u->parent->left = v;
    else u->parent->right = v;

    if(v!=NULL)
        v->parent= u->parent;
}
Node*MinimumNode(Node*node){ // Find Minimum node 
    while(node->left!=NULL)
        node = node->left;
    return node;
}
void deletenode(Node*root,Node*z){ // delete Node
    if(z->left==NULL) 
        transplant(root,z,z->right);
    else if(z->right==NULL) 
        transplant(root,z,z->left);
    else{
        Node *y = MinimumNode(z->right);
        
        if(y->parent!=z){
            transplant(root,y,y->right);
            y->right = z->right;
            y->right->parent = y;
        }
        transplant(root,z,y);
        y->left = z->left;
        y->left->parent = y;
    }
}

int main(){

    int n; cin >> n; // n = 6
    Node*root = NULL;
    for(int i = 1; i<=n; i++){ //Insertion 4 6 3 1 2 5
        int x; cin >> x;
        root = InsertBST(root,x);
    }
//         4
//       /   \
//      3     6
//     /     /
//    1     5
//     \
//      2

    Node *node = Findsecessor(root,root->right->left); // 5 successor is 6
    cout<<"Successor :"<<node->val<<endl;

    cout<<"Inorder Traverse: "; // Inorder Traverse
    Inorder(root); cout<<endl;

    deletenode(root,root->left); // delete item is 3
    Inorder(root); cout<<endl; // After deletion 1 2 4 5 6

    return 0;
}