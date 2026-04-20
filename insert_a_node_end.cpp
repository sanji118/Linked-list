#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
};

int main(){
    int n, val;
    Node* head, *ptr, *newNode;
    cout<<"Enter the number of nodes : ";cin>>n;
    //creating list
    for(int i=1;i<=n;i++){
        newNode= new Node();
        cout<<"\nEnter the data "<<i<<": ";
        cin>>newNode->data;
        newNode->next= NULL;

        if(head==NULL){
            head=newNode;
            ptr=newNode;
        }
        else{
            ptr->next=newNode;
            ptr=newNode;
        }
    }
    cout<<"Enter the value which you want to insert at the end: ";
    cin>>val;
    newNode = new Node();
    newNode->data = val;
    newNode->next=NULL;

    if(head==NULL){
        head = newNode;
    }
    else{
        ptr=head;
        while(ptr->next!=NULL){
            ptr=ptr->next;
        }
        ptr->next=newNode;
    }


    //display
    ptr=head;
    cout<<"Updated list: ";
    while(ptr!=NULL){
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    return 0;
}
