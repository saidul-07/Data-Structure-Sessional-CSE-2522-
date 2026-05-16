//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;

class Circular{
    public:
        int *arr;
        int front, rear, sz;
    Circular(int s){
        front = rear = -1;
        sz =s ;
        arr = new int[s];
    }
    void Enqueue(int x){
        if((rear+1)%sz==front){
            cout<<"Queue is overflow"<<endl;
            return;
        }
        if(front==-1) front = 0;
        rear = (rear+1)%sz;
        arr[rear] = x;
    }
    void display(){
        if(front ==-1){
            cout<<"Queue is Empty"<<endl;
            return;
        }
        int i = front%sz;
        while(1){
            cout<<arr[i]<<' ';
            if(i==rear) break;
            i = (i+1)%sz;
        }
        cout<<endl;
    }
    void Dequeue(){
        if(front==-1){
            cout<<"Queue is underflow"<<endl;
            return;
        }
        if(front==rear) front =rear =-1;
        else front = (front+1)%sz;
    }
};
int main(){

    Circular q(4);
    q.Enqueue(10);
    q.Enqueue(20);
    q.Enqueue(30);
    q.Enqueue(40);
    //q.Enqueue(50);

     q.Dequeue();
     q.Dequeue();
     q.Enqueue(50);
    // q.Dequeue();
    // q.Dequeue();
    q.display();
    return 0;
}