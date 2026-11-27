#include <iostream>
using namespace std;

class Node{
    public:
    int data;
    Node *next;

    Node(int d){
        data=d;
        next=nullptr;
    }
};

void push(Node *&top, int data){
    Node *temp=new Node(data);
    if(top==nullptr){
        top=temp;
        return;
    }
    temp->next=top;
    top=temp;
    return;
}

int pop(Node *&top){
    if(top==nullptr){
        cout<<"Stack Underflow"<<endl;
        return -1;
    }
    int x=top->data;
    Node *temp=top;
    top=top->next;
    delete(temp);
    return x;


}

void display(Node *top){
    if(top==nullptr){
        cout<<"No elements in stack"<<endl;
        return;
    }
    Node *curr=top;
    while(curr!=nullptr){
        cout<<curr->data<<" ";
        curr=curr->next;
    }
    cout<<endl;
    return;
}

int main(){
    int size=5;
    int val;
    Node *top=nullptr;
    for(int i=0;i<size;i++){
        // cin>>val;
        cout<<"Elements to be pushed: ";
        cin>>val;
        push(top,val);
    }
    display(top);
    int x=pop(top);
    cout<<x<<endl;
    display(top);
}

