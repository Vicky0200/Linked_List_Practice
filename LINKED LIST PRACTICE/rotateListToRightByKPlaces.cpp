#include<iostream>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node(int val){
        data=val;
        next=NULL;
    }
};
class LinkedList{
    public:
    Node* head;
    LinkedList(){
        head=NULL;
    }
    void insertAtTail(int val){
        Node* new_node=new Node(val);
        if(head==NULL){
            head=new_node;
            return;
        }
        Node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=new_node;
        return;
    }
    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->next;
        }cout<<"NULL"<<endl;

        return;
    }
};
Node* rotateLLByK(Node* &head, int k){
    int n=0;
    Node* tail=head;
    while(tail->next){
        n++;
        tail=tail->next;
    }
    n++;
    k=k%n;
    if(k==0) return head;
    tail->next=head;
    Node* temp=head;
    for(int i=1;i<(n-k);i++){
        temp=temp->next;
    }
    Node* new_head=temp->next;
    temp->next=NULL;
    return new_head;
}
int main(){
    LinkedList ll;
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(4);
    ll.insertAtTail(5);

    ll.display();

    ll.head=rotateLLByK(ll.head, 2);
    ll.display();

    return 0;
}
