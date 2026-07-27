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
Node* oddEvenLinkedList(Node* &head){
    if(!head){
        return head;
    }
    Node* evenhead=head->next;
    Node* oddPtr=head;
    Node* evenPtr=evenhead;
    while(evenPtr and evenPtr->next){
        oddPtr->next=oddPtr->next->next;
        evenPtr->next=evenPtr->next->next;
        oddPtr=oddPtr->next;
        evenPtr=evenPtr->next;
    }
    oddPtr->next=evenhead;
    return head;
}
int main(){
    LinkedList ll;
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(4);
    ll.insertAtTail(5);
    ll.insertAtTail(6);

    ll.display();

    ll.head = oddEvenLinkedList(ll.head);

    ll.display();
    return 0;
}