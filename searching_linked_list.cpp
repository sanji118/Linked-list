#include<iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
};

Node* createList(int n){
    Node* head = NULL, *ptr, *newNode;

    for(int i=0; i<n; i++){
        newNode = new Node();
        cout<<"Enter data "<<i+1<<":";
        cin>>newNode->data;
        newNode->next=NULL;

        if(head == NULL){
            head = newNode;
            ptr = newNode;
        }
        else{
            ptr->next = newNode;
            ptr=newNode;
        }
    }
    return head;
}

void display(Node* head){
    Node* ptr = head;
    while(ptr!= NULL){
        cout<<ptr->data<<" ";
        ptr=ptr->next;
    }
}


int main(){
    int n, key, pos=1;
    cout<<"Enter the number of nodes: ";
    cin>>n;

    Node* head = createList(n);
    display(head);

    cout<<"\nEnter element to search: ";
    cin>>key;

    Node* ptr = head;

    while(ptr!= NULL){
        if(ptr->data == key){
            cout<<"Element found at position "<< pos;
            return 0;
        }
        ptr=ptr->next;
        pos++;
    }
    cout<<"Element not found";
    return 0;
}
