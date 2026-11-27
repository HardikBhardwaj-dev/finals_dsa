#include <iostream>
#include <vector>
using namespace std;

const int MAX=100;
class Stack{
    public:
    int v[MAX];
    int top=-1;
};

void push(int val, Stack &st){
    if(st.top==-1){
        st.top=0;
        st.v[st.top]=val;
        return;
    }
    st.top++;
    st.v[st.top]=val;
    return;
}

int pop(Stack &st){
    if(st.top==-1){
        cout<<"Stack Underflow";
        return -1;
    }
    int x=st.v[st.top];
    st.top--;
    return x;
}

void display(Stack st){
    if(st.top==-1){
        cout<<"No elements in the stack";
        return;
    }
    for(int i=st.top;i>=0;i--){
        cout<<st.v[i]<<" ";
    }
    cout<<endl;
}

int main(){
    Stack st;
    int size=5;
    int val;
    for(int i=0;i<size;i++){
        cout<<"Element to push in stack: ";
        cin>>val;
        push(val,st);
    }
    display(st);
    int x= pop(st);
    cout<<x<<endl;
    display(st);
}