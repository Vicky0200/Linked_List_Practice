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
Node* reverseLLRecursively(Node* &head){
    if(head==NULL || head->next==NULL){
        return head;
    }
    Node* new_head= reverseLLRecursively(head->next);
    head->next->next=head;
    head->next=NULL;

    return new_head;

}
/* iterative implementation
Node* reverseLL(Node* &head){
    Node* prev_ptr=NULL;
    Node* curr_ptr=head;

    while(curr_ptr!=NULL){
        Node* next_ptr=curr_ptr->next;
        curr_ptr->next=prev_ptr;
        prev_ptr=curr_ptr;
        curr_ptr=next_ptr;
    }
    Node* new_head=prev_ptr;
    return new_head;

}*/
int main(){
    LinkedList ll;
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(4);
    ll.insertAtTail(5);

    ll.display();
    ll.head=reverseLLRecursively(ll.head);
    
    ll.display();

    return 0;
}