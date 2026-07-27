#include<iostream>
#include<vector>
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
bool checkCycle(Node* head){
    if(!head) return false;
    Node* slowPtr=head;
    Node* fastPtr=head;
    while(fastPtr and fastPtr->next){
        slowPtr=slowPtr->next;
        fastPtr=fastPtr->next->next; 
        if(slowPtr==fastPtr){
            cout<<"CYCLE AT: "<<slowPtr->data<<endl;
            return true;
        }
    }
    return false;
}
void removeCycle(Node* &head){
    Node* slowPtr=head;
    Node* fastPtr=head;

    do{
        slowPtr=slowPtr->next;
        fastPtr=fastPtr->next->next;
    }while(slowPtr!=fastPtr);
    slowPtr=head;
    while(slowPtr->next!=fastPtr->next){
        slowPtr=slowPtr->next;
        fastPtr=fastPtr->next;
    }
    fastPtr->next=NULL;
    return;
}
int main(){
    LinkedList ll;
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(4);
    ll.insertAtTail(5);
    ll.insertAtTail(6);
    ll.insertAtTail(7);
    ll.insertAtTail(8);
    ll.display();
    ll.head->next->next->next->next->next->next->next->next=ll.head->next->next;

    cout<<checkCycle(ll.head)<<endl;

    removeCycle(ll.head);

    cout<<"AFTER REMOVING CYCLE: "<<checkCycle(ll.head)<<endl;
    
    ll.display();

}