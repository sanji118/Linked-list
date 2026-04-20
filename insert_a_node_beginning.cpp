#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
};

Node* createList(int n){
    Node* head=NULL, *ptr, *newNode;

    for(int i=0; i<n; i++){
        newNode = new Node();
        cout<<"enter the data "<<i+1<<" :";
        cin>>newNode->data;
        newNode->next= NULL;

        if(head == NULL){
            head = newNode;
            ptr=newNode;
        }
        else{
            ptr->next=newNode;
            ptr=newNode;
        }

    }
    return head;
}

void display(Node* head){
    Node* ptr = head;
    while(ptr!=NULL){
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
}

int main(){
    int n;
    cout<<"enter the number of nodes: ";
    cin>>n;

    Node* head = createList(n);
    display(head);

    Node* newNode = new Node();
    cout<<"\nenter the data for insert at beginning : ";
    cin>>newNode->data;
    newNode->next=head;

    head=newNode;

    cout<<"\nAfter insertion at beginning: \n";
    display(head);
    return 0;
}
