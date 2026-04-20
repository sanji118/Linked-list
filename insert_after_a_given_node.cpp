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
        cout<<"Enter the data "<<i<<": ";
        cin>>newNode->data;
        newNode->next=NULL;

        if(head==NULL){
            head=newNode;
            ptr=newNode;
        }
        else{
            ptr->next=newNode;
            ptr=newNode;
        }
    }

    //insert value after
    cout<<"\nenter the value you want to insert :";
    cin>>val;
    newNode = new Node();
    newNode->data = val;
    newNode->next=NULL;

    cout<<"\nenter the data after which you want to insert new node: ";
    cin>>key;

    ptr=head;
    preptr=ptr;
    while(preptr->data!=key){
        preptr=ptr;
        ptr=ptr->next;
    }
    preptr->next=newNode;
    newNode->next=ptr;

    //display
    ptr=head;
    cout<<"\nupdated list: ";
    while(ptr!=NULL){
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }

    return 0;
}
