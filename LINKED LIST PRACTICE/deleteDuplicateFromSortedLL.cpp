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
void deleteDuplicate(Node* &head){
    Node* curr=head;
    while(curr!=NULL){
        while(curr->next!=NULL and curr->data==curr->next->data){
            Node* temp=curr->next;
            curr->next=curr->next->next;
            free(temp);
        }curr=curr->next; 
    }
    return;
}
int main(){
    LinkedList ll;
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(3);
    ll.insertAtTail(3);

    ll.display();

    deleteDuplicate(ll.head);
    ll.display();
    return 0;
}