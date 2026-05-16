//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;
const int size =10;
const int dlt = 0;
class HashTable{
 public:
     int *table;
     HashTable(){
        table = new int[size];
        for(int i = 0; i<size; i++) table[i] = -1;
     }
     int hashing(int key){
        return key%size;
     }
     void insert(int key){
        int index = hashing(key);
        int start = index;
        do{
            if(table[index]==-1 || table[index]==dlt){
                table[index]= key;
                return;
            }
            index = (index+1)%size;
        }while(index!=start);
        cout<<"HashTable is FULL"<<endl;
     }

     bool searching(int key){
        int index = hashing(key);
        int start = index;
        do{
            if(table[index]==key) return true;
            if(table[index]==-1 || table[index]==dlt)
                return false;
            index = (index+1)%size;
        }while(index!=start);
        return false;
     }
     void deletion(int key){
        int index  =  hashing(key);
        int start = index;
        do{
            if(table[index]==-1) return;
            if(table[index]==key){
                table[index] = dlt;
                return;
            }
            index = (index+1)%size;
        }while(index!=start);
     }
     void display(){
        for(int i = 0; i<size; i++){
            if(table[i]==dlt) cout<<i<<" "<<"deleted"<<endl;
            else cout<<i<<' '<<table[i]<<endl;
        }
     }
};
int main(){

    HashTable t;
    t.insert(5);
    t.insert(7);
    t.insert(15);
    t.insert(20);
    t.insert(25);

    t.display();
    t.searching(20)? cout<<"Found" : cout<<"Not Found";
    cout<<endl;
    t.deletion(25);
    t.display();

    return 0;
}