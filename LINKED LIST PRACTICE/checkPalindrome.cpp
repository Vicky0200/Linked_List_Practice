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
bool checkPalindrome(Node* head){
    Node* slowPtr=head;
    Node* fastPtr=head;
    while(fastPtr and fastPtr->next){
        slowPtr=slowPtr->next;
        fastPtr=fastPtr->next->next;
    }
    Node* prevPtr=slowPtr;
    Node* currPtr=slowPtr->next;
    slowPtr->next=NULL;
    while(currPtr){
        Node* nextPtr=currPtr->next;
        currPtr->next=prevPtr;
        prevPtr=currPtr;
        currPtr=nextPtr;
    }
    Node* ptr1=head;
    Node* ptr2=prevPtr;
    while(ptr2){
        if(ptr1->data!=ptr2->data){
            return false;
        }
        ptr1=ptr1->next;
        ptr2=ptr2->next;
    }
    return true;
}
int main(){
    LinkedList ll;
    ll.insertAtTail(1);
    ll.insertAtTail(2);
    ll.insertAtTail(3);
    ll.insertAtTail(3);
    ll.insertAtTail(2);
    ll.insertAtTail(1);

    ll.display();

    if(checkPalindrome(ll.head)){
        cout<<"YES, THE GIVEN LIST IS PALINDROME"<<endl;
    }else{
        cout<<"NO, THE GIVEN LIST IS NOT PALINDROME"<<endl;
    }
    return 0;
}