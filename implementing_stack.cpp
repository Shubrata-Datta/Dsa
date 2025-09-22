#include<iostream>
using namespace std;
struct Node{
    int data;
    Node *next;
    Node(int d){
        data=d;
        next=NULL;

    }
};
struct stack
{
    Node *head=NULL;
    int cnt=0;
    void push(int d);
    void pop();
    int size();
    int top();
    bool empty();
};
void stack::push(int d){
    Node *n=new Node(d);
    if(head=NULL){
        head=n;
    }
    else
    {
        n->next=head;
        head=n;

    }
    cnt++;
}
void stack::pop(){
    if (head==NULL)
    {
        cout<<"stack is already empty."<<endl;
    }
    else{
        Node *x=head;
        head=head->next;
        delete x;
        cnt--;

    }
    
}
int stack::top(){
    if (head!=NULL)
    {
        return head->data;
    }
    else
    {
        cout<<"stack is empty"<<endl;
        return -1;
    }
}
int stack::size(){
    return cnt;
}
bool stack::empty(){
    return head==NULL;

}
int main(){
    stack st;
    st.push(10);
    st.push(20);
    st.push(30);
    cout<<st.top()<<endl;
    cout<<st.size()<<endl;

} 