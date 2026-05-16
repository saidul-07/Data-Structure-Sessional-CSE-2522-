//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;

class Queue{
    public:
        int front, rear,sz;
        int *arr;
    Queue(int s){
        front = rear = -1;
        sz = s;
        arr = new int[s];
    }
    void Enqueue(int x){
        if(rear==sz-1){
            cout<<"Queue is Overflow"<<endl;
            return;
        }
        if(front==-1) front = 0;
        arr[++rear]= x;
    }
    void display(){
        if(front==-1){
            cout<<"Queue is Empty"<<endl;
            return;
        }
        for(int i = front; i<=rear; i++)
            cout<<arr[i]<<' ';
        cout<<endl;
    }
    void Dequeue(){
        if(front ==-1){
            cout<<"Queue is Underflow"<<endl;
            return;
        } 
        front++;
        if(front>rear) front = rear = -1;
    }
    void getFront(){
        if(front==-1){
            cout<<"Queue is Empty"<<endl;
            return;
        }
        cout<<"Front value is: "<<arr[front]<<endl;
    }
    void getRear(){
        if(rear==-1){
            cout<<"Queu is Empty"<<endl;
            return;
        }
        cout<<"Last Element is: "<<arr[rear]<<endl;
    }
    bool isFull(){
        return rear==sz-1;
    }
    bool isEmpty(){
        return front==-1;
    }
};
int main(){

    Queue q(4);
    q.Enqueue(10);
    q.Enqueue(13);
    q.Enqueue(20);
    q.Enqueue(23);

    q.Dequeue();
    q.Dequeue();
    q.Dequeue();
    q.Dequeue();
    q.getFront();
    q.getRear();
    q.display();

    if(q.isEmpty()) cout<<"Empty"<<endl;
    if(q.isFull()) cout<<"Full"<<endl;

    return 0;
}