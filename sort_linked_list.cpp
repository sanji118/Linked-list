#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
};

int main(){
    Node* head, *ptr, *preptr, *newnode;
    int n, val;

    //create list
    cout<<"Enter the number of nodes: ";
    cin>>n;
    for(int i=0;i<n;i++){
        newnode= new Node();
        cout<<"\nEnter the data "<<i+1<<" :";
        cin>>newnode->data;
        newnode->next=nullptr;

        if(head==nullptr){
            head=newnode;
            ptr=newnode;
        }
        else{
            ptr->next=newnode;
            ptr=newnode;
        }
    }

    int temp;
    preptr=head;
    while(preptr->next!=nullptr){
        ptr=preptr->next;
        while(ptr!=nullptr){
            if(preptr->data > ptr->data){
                temp=preptr->data;
                preptr->data=ptr->data;
                ptr->data=temp;
            }
            ptr=ptr->next;
        }
        preptr=preptr->next;
    }
    ptr=head;
    cout<<"\nupdated list: ";
    while(ptr != NULL){
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
    return 0;

}
