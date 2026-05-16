//Md Sayedul Islam
#include<bits/stdc++.h>
using namespace std;
class Stack{
    public:
        int top;
        char arr[100];
        int sz;
        Stack(int len=100){
            top = -1;
            sz = len;
        }
        void push(char ch){
            if(top>=sz-1){
                cout<<"Overfollow"<<endl;
                return;
            }
            arr[++top] = ch;
        }
        void pop(){
            if(top<0){
                cout<<"Underfollow"<<endl;
                return;
            }
            top--;
        }
        char peck(){
            if(top<0){
                cout<<"Stack is empty"<<endl;
                return '0';
            }
            return arr[top];
        }
        bool isempty(){
            return top ==-1;
        }
        bool isfull(){
            return top==sz-1;
        }
        void display(){
            if(top==1){
                cout<<"Stack is empty"<<endl;
                return;
            }
            for(int i = top; i>=0; i--){
                cout<<arr[i]<<' ';
            }
            cout<<endl;
        }
        
};
void reverse(string s){
    Stack st;
    for(auto ch : s) st.push(ch);
    while(!st.isempty()){
        cout<<st.peck();
        st.pop();
    }
    cout<<endl;
}
bool isValidBracket(string s) {
    Stack st;
    for (char ch : s) {
        if (ch == '(' || ch == '{' || ch == '[') {
            st.push(ch);
        } else {
            if (st.isempty()) return false;
            char top = st.peck();
            if ((ch == ')' && top == '(') ||
                (ch == '}' && top == '{') ||
                (ch == ']' && top == '[')) {
                st.pop();
            } else {
                return false;
            }
        }
    }
    return st.isempty();
}
bool isPalindrome(string s) {
    Stack st;
    for (char ch : s) {
        st.push(ch);
    }

    for (char ch : s) {
        if (ch != st.peck()) return false;
        st.pop();
    }
    return true;
}

int main(){

    Stack st, st2;
    st.push('A');
    st.push('B');
    st.push('C');
    st.push('D');
    st.display();
    st.pop();
    cout<<st.peck()<<endl;
    if(st.isempty()){
        cout<<"Stack is empty"<<endl;
    }
    else cout<<"Not empty"<<endl;

    if(st.isfull()){
        cout<<"Stack is full"<<endl;
    }
    else cout<<"Not full"<<endl;

    st2.push('m');
    st2.push('a');
    st2.push('d');
    st2.push('a');
    st2.push('m');
    reverse("Hello");

    if(isValidBracket("({[]})")){
        cout<<"Valid braket"<<endl;
    }
    else cout<<"bracket not valid";

    if(isPalindrome("madam")){
        cout<<"String is palindrome"<<endl;
    }
    else cout<<"string not palindrome"<<endl;
    return 0;
}