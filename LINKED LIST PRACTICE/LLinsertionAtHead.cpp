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
    /*void insertAtHead(int val){
        Node* new_node= new Node(val);
        new_node->next=head;
        head=new_node;
    }*/
    void insertAtEnd(int val){
        Node* new_node= new Node(val);
        if(head==NULL){
            head=new_node;
            return;
        }
        Node* temp=head;
        while(temp->next!=NULL){
            temp=temp->next;
        }
        temp->next=new_node;
    }
   /* void insertAtPosition(int val,int pos){
        if(pos==0){
            insertAtHead(val);
            return;
        }
        Node* new_node=new Node(val);
        Node* temp=head;
        int currPos=0;
        while(temp!=NULL and currPos !=pos-1){
            temp=temp->next;
            currPos++;
        }
        new_node->next=temp->next;
        temp->next=new_node;
    }*/
    /*void updateAtPosition(int val, int pos){
        Node* temp=head;
        int currPos=0;
        while(currPos!=pos)
        {
           temp=temp->next;
           currPos++;
        }temp->data=val;
        return;
    }*/
    void deleteAtStart(){
        Node* temp=head;
        head=head->next;
        free(temp);

    }
    void deleteAtEnd(){
        Node* second_last_node=head;
        while(second_last_node->next->next!=NULL){
            second_last_node=second_last_node->next;
        }
        Node* temp=second_last_node->next;
        second_last_node->next=NULL;
        free(temp);
    }
    void deleteAtPosition(int pos){
        Node* prev=head;
        int currPos=0;
        while(prev!=NULL and currPos!=pos-1){
            prev=prev->next;
            currPos++;
        }
        Node* temp=prev->next;
        prev->next=prev->next->next;
        free(temp);
    }
    void display(){
        Node* temp=head;
        while(temp!=NULL){
            cout<<temp->data<<"->";
            temp=temp->next;
        }cout<<"NULL"<<endl;
    }
    
};
int main(){
    LinkedList ll;
    /*ll.insertAtHead(1);
    ll.insertAtHead(2);
    ll.insertAtHead(3);
    ll.insertAtHead(4);
    ll.insertAtHead(5);
    ll.display();*/

    ll.insertAtEnd(1);
    ll.insertAtEnd(2);
    ll.insertAtEnd(3);
    ll.insertAtEnd(4);
    ll.insertAtEnd(5);
    ll.display();

    ll.deleteAtStart();
    ll.display();

    ll.deleteAtEnd();
    ll.display();

    ll.deleteAtPosition(2);
    ll.display();

    /*ll.insertAtPosition(0,5);
    ll.display();*/

    /*ll.updateAtPosition(1,5);
    ll.display();*/
}