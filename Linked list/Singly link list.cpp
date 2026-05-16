//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;
class Node{
public:
    int data;
    Node *next;
public:
    Node(int value){
        next = NULL;
        data = value;
    }
};
class List{
    Node  *head;
    public:
    List(){
        head = NULL;
    }

    void insert(int x){
        Node* newnode = new Node(x);
        if(head==NULL)
            head = newnode;
        else{
            Node *temp = head;
            while(temp->next!=NULL) temp = temp->next;
            temp->next = newnode;
        }
        
    }
    void printlist(){
        Node *temp = head;
        while(temp!=NULL){
            cout<<temp->data<<' ';
            temp = temp->next;
        }
        cout<<endl;
    }
    void insert_begin(int x){
       Node* newnode = new Node(x);
       if(head == NULL) head = newnode;
       else{
        Node* temp = head;
        newnode->next = temp;
        head = newnode;
       }
    }
    void insert_end(int x){
        Node *newnode = new Node(x);
        if(head == NULL) head = newnode;
        else{
            Node *temp = head;
            while(temp->next!=NULL) temp= temp->next;
            temp->next = newnode;
        }
    }
    void delete_first_occur(int x){
        Node *temp = head;
        Node *del = NULL;
        while(temp!=NULL){
            if(temp->next->data==x){
                del = temp->next;
                break;
            }
            temp = temp->next;
        }
        temp->next = del->next;
    }
    void countNodes(){
        Node *temp = head;
        int cnt = 0;
        while(temp!=NULL){
            cnt++;
            temp = temp->next;
        }
        cout<<"Number of Nodes : "<<cnt<<endl;
    }
    void search_element(int x){
        Node *temp = head;
        while(temp!=NULL){
            if(temp->data==x) {
                cout<<"Element is Found"<<endl;
                return;
            } 
            temp = temp->next;
        }
        cout<<"Element is not found"<<endl;
    }
    void reverse(){
        Node *pre,*cur,*next;
        pre = next = NULL; cur = head;
        while(cur!=NULL){
            next = cur->next;
            cur->next = pre;
            pre = cur;
            cur = next;
        } 
        head = pre;
    }
    void remove_duplicate_element(){
        Node*temp = head;
        while(temp!=NULL && temp->next!=NULL){
            if(temp->data==temp->next->data){
                Node *duplicate = temp->next;
                temp->next = temp->next->next;
                delete duplicate;
            }
            else temp = temp->next;
        }
    }
};

int main(){
    List l1;
    l1.insert(20); l1.insert(30); l1.insert(30);
    l1.insert(40); l1.insert(50); l1.insert(50);
    l1.printlist();

    l1.insert_begin(10); l1.printlist();
    l1.insert_end(60); l1.printlist();
    l1.delete_first_occur(30); l1.printlist();
    l1.countNodes();
    l1.search_element(50);
    l1.remove_duplicate_element(); l1.printlist();
    l1.reverse(); l1.printlist();

    return 0;
}