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
Node* mergeTwoLL(Node* &head1, Node* head2){
    Node* dummyhead= new Node(-1);
    Node* ptr1=head1;
    Node* ptr2=head2;
    Node* dummyptr=dummyhead;

    while(ptr1 and ptr2){
        if(ptr1->data<ptr2->data){
            dummyptr->next=ptr1;
            ptr1=ptr1->next;
        }else{
            dummyptr->next=ptr2;
            ptr2=ptr2->next;
        }
        dummyptr=dummyptr->next;
    }
    if(ptr1){
        dummyptr->next=ptr1;
        ptr1=ptr1->next;
    }else{
        dummyptr->next=ptr2;
        ptr2=ptr2->next;
    }

    return dummyhead->next;   
}
Node* mergeMultipleLL(vector<Node*> &lists){
    if(lists.size()==0){
        return NULL;
    }
    while(lists.size()>1){
        Node* mergedHead=mergeTwoLL(lists[0],lists[1]);
        lists.erase(lists.begin());
        lists.erase(lists.begin());
        lists.push_back(mergedHead);
    }
    return lists[0];
}
int main(){
    LinkedList ll1;
    ll1.insertAtTail(1);
    ll1.insertAtTail(7);
    ll1.insertAtTail(8);
    ll1.display();

    LinkedList ll2;
    ll2.insertAtTail(2);
    ll2.insertAtTail(4);
    ll2.insertAtTail(5);
    ll2.display();

    LinkedList ll3;
    ll3.insertAtTail(3);
    ll3.insertAtTail(6);
    ll3.display();

    vector<Node*> lists;
    lists.push_back(ll1.head);
    lists.push_back(ll2.head);
    lists.push_back(ll3.head);

    LinkedList mergedLL;
    mergedLL.head=mergeMultipleLL(lists);
    mergedLL.display();

}