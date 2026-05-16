#include<bits/stdc++.h>
using namespace std;
class Stack{
    public:
        int top,sz;
        vector<int>v;
    public:
        Stack(int sz){
            top = -1;
            this->sz = sz;
            v.resize(sz);
        }
    void push(int x){
        if(top==sz){
            cout<<"OverFollow"<<endl;
        }
        else v[++top]= x;
    }
    void print_stack(){
        for(int i = 0; i<=top; i++)cout<<v[i]<<' ';
        cout<<endl;
    }
    void pop(){
        if(top==-1){
            cout<<"Stack is Underfollow"<<endl;
            return;
            }
        top--;
    }
    void is_empty(){
        if(top==-1) {
            cout<<"Stack is empty"<<endl;
            return;
        }
    }
    void is_full(){
        if(top==sz){
            
        }
    }
};

int main(){

    Stack s1(6);
    s1.push(2); s1.push(3);
    s1.push(4); s1.push(6);
    s1.push(5); s1.push(1);
    s1.print_stack();
    s1.pop(); s1.print_stack();

    return 0;
}