#include<iostream>

using namespace std;

class Node{
public:
    int data;
    Node* next;
};

int main(){
    Node *head, *ptr;

    //creating Nodes
    Node *n1 = new Node();
    Node *n2 = new Node();
    Node *n3 = new Node();

    n1->data= 10;
    n1->next=n2;

    n2->data =11;
    n2->next = n3;

    n3->data=12;
    n3->next=NULL;

    head=n1;

    for(ptr=head; ptr!=NULL; ptr=ptr->next){
        cout<< ptr->data<< " ";
    }
    return 0;
}
