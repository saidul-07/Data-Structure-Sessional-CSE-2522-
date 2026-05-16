//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;
class myarray{
    public:
        int sz;
        int arr[100];
    void input(){
        int n; cin >> n; sz = n;
        for(int i = 0; i<sz; i++) cin >> arr[i];
    }

    void insert_fast_last(int x,int y){
        
        for(int i = sz-1; i>=0; i--){
            arr[i+1] = arr[i];
        }
        arr[0] = x;
        arr[sz+1] = y;
        sz+=1;
    }
    void delete_first_last(){
        cout <<"delete last element: ";
        for(int i = 0; i<sz-1; i++) cout<<arr[i]<<' ';
        cout <<endl;

        cout<<"Delete fast element :";
        for(int i = 1; i<sz; i++) cout <<arr[i]<<' ';
        cout << endl;
    }
    void output(){
        for(int i = 0; i<sz+1; i++) cout<<arr[i]<<' ';
        cout << endl;
    }
};
int main(){

    myarray ob;
    ob.input();
    cout<<"After Insert fast and last postion: ";
    ob.insert_fast_last(10,100);
    ob.output();
    ob.delete_first_last();

    return 0 ;
}