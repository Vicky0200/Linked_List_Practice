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
Node* reOrderLL(Node* &head){//reordering using dummyhead
    Node* dummyHeadNode= new Node(-1);
    Node* slowPtr=head;
    Node* fastPtr=head;

    while(fastPtr and fastPtr->next){
        slowPtr=slowPtr->next;
        fastPtr=fastPtr->next->next;
    }
    Node* currPtr=slowPtr->next;
    slowPtr->next=NULL;
    Node* prevPtr=NULL;
    while(currPtr){
        Node* nextPtr=currPtr->next;
        currPtr->next=prevPtr;
        prevPtr=currPtr;
        currPtr=nextPtr;
    }
    Node* ptr1=head;
    Node* ptr2=prevPtr;
    Node* dummyHead=dummyHeadNode;
    while(ptr1 and ptr2){
        if(ptr1){
            dummyHead->next=ptr1;
            dummyHead=dummyHead->next;
            ptr1=ptr1->next;
        }
        if(ptr2){
            dummyHead->next=ptr2;
            dummyHead=dummyHead->next;
            ptr2=ptr2->next;
        }
    }
    /*if(ptr1 || ptr2){
        if(ptr2){
            dummyHead->next=ptr1;
        }
    }*/
   if(ptr1){
    dummyHead->next=ptr1;
   }
   if(ptr2){
    dummyHead->next=ptr2;
   }
    return dummyHeadNode->next;

}
int main(){
    LinkedList ll;
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(4);
    ll.insertAtTail(5);
    //ll.insertAtTail(6);
    ll.display();

    ll.head=reOrderLL(ll.head);

    ll.display();
    return 0;
}