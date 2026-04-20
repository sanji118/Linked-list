#include<iostream>
using namespace std;

class Node{
public:
    int data;//store value
    Node* next;//store address of next node
};

//function to create linked list
Node* createList(int n){
    Node *head = NULL, *ptr, *newNode;

    for(int i=0;i<n;i++){
        newNode = new Node();
        cout<<"Enter data "<<i+1<<": ";
        cin>>newNode->data;
        newNode->next = NULL;

        if(head == NULL){//check if it is the first node
            head = newNode;
            ptr = newNode;
        }else{
            ptr->next=newNode;//link previous node
            ptr=newNode;//move ptr
        }
    }

    return head;//first node return
}


//function to display list
void display(Node* head){
    Node* ptr = head;
    while(ptr!=NULL){
        cout<<ptr->data<<" ";
        ptr = ptr->next;
    }
}
int main(){
    int n;
    cout<<"Enter the number of nodes: ";
    cin>>n;

    Node* head = createList(n);

    cout<<"Linked List: ";
    display(head);
    return 0;

}
