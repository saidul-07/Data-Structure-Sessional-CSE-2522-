//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
        int val;
        Node*next;
        Node(int data){
            val = data;
            next = NULL;
        }
};

int main(){

    Node*head = new Node(10);
    Node*a = new Node(20);
    Node*b = new Node(30);
    Node*c = new Node(40);

    head->next = a;
    a->next = b;
    b->next = c;
    c->next = a;

Node*slow,*first;
slow = first = head;
while(first!=NULL && first->next!=NULL){
    slow = slow->next;
    first = first->next->next;
    if(slow ==first){
        cout<<"Cycle Deteced"<<endl;
        return 0;
    }
}
cout<<"Not in Cycle"<<endl;

    return 0;
}