//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
       int data;
       Node *pre,*next;
       Node(int x){
        pre = next = NULL;
        data = x;
       }
};
class Doubly{
    public:
        Node*head,*tail;
        Doubly(){
            head = tail = NULL;
        }

    void insert(int x){
        Node *newnode = new Node(x);
        if(head == NULL) head =tail = newnode;
        else{
            tail->next = newnode;
            newnode->pre = tail;
            tail = newnode;
        }
    }
    void insert_to_head(int x){
        Node *newnode = new Node(x);
        if(head==NULL) head = tail = newnode;
        else{
            newnode->next = head;
            head->pre = newnode;
            head = newnode;
        }
    }
    void insert_to_tail(int x){
        Node *newnode = new Node(x);
        if(head==NULL) head = tail = newnode;
        else{
            newnode->pre = tail;
            tail->next = newnode;
            tail = newnode;
        }
    }
    void print_H_to_T(){
        Node *temp = head;
        while(temp!=NULL){
            cout<<temp->data<<' ';
            temp = temp->next;
        }cout<<endl;
    }
    void Print_T_to_H(){
        Node *temp = tail;
        while(temp!=NULL){
            cout<<temp->data<<' ';
            temp = temp->pre;
        }cout<<endl;
    }
    void reverse(){
        Node *first ,*last;
        first = head, last = tail;
        while(first!=last && first!=last->next){
            int x = last->data;
            last->data = first->data;
            first->data = x;
            first = first->next;
            last = last->pre;
        }
    }
    void Count_nodes(){
        int cnt = 0;
        Node *temp = head;
        while(temp!=NULL){
            cnt++;
            temp = temp->next;
        }
        cout<<"Number of nodes : "<<cnt<<endl;
    }
    void update_node(int x,int y){
        Node *temp = head;
        while(temp!=NULL){
            if(temp->data==x){
                temp->data = y;
                break;
            }
            temp = temp->next;
        }
    }
    bool is_palindrome(){
        Node *first ,*last;
        first = head, last = tail;
        while(first!=last && first!=last->next){
            if(first->data!=last->data) return false;
            first = first->next;
            last= last->pre;
        }
        return true;
    }
};
int main(){

    Doubly l1;
    l1.insert(10); l1.insert(20); 
    l1.insert(30); l1.insert(40);
    l1.insert(50); l1.print_H_to_T();
    l1.insert_to_head(0); l1.print_H_to_T();
    l1.insert_to_tail(60); l1.print_H_to_T();
    l1.reverse();
    l1.Print_T_to_H();
    l1.Count_nodes();
    l1.update_node(0,-10); l1.print_H_to_T();

    Doubly l2;
    l2.insert('M'); l2.insert('A'); l2.insert('D');
    l2.insert('A'); l2.insert('M');
    l2.is_palindrome()? cout<<"Palindome":cout<<"Not Palindrome";
    cout<<endl;
    return 0;
}