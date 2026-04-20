#include<iostream>
using namespace std;
class Node{
public:
    int data;
    Node* next;
};

int main(){
    int n, val, key;
    Node* head, *ptr, *preptr, *newNode;

    //create list
    cout<<"Enter the number of nodes: ";
    cin>>n;
    for(int i=1;i<=n;i++){
        newNode = new Node();
        cout<<"\nEnter the data "<<i<<" :";
        cin>>newNode->data;
        newNode->next;

        if(head== NULL){
            head=newNode;
            ptr=newNode;
        }
        else{
            ptr->next=newNode;
            ptr=newNode;
        }
    }

    //insert before node
    ptr=head;
    preptr=ptr;
    cout<<"\nEnter the value you want to insert: ";
    cin>>val;
    cout<<"\nEnter the value you want to insert before: ";
    cin>>key;
    while(ptr->data!=key){
        preptr=ptr;
        ptr=ptr->next;
    }
    preptr->next=newNode;
    newNode->next=ptr;

    //display
    ptr=head;
    cout<<"\nupdated list: ";
    while(ptr != NULL){
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    return 0;
}
