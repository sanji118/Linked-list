
#include<iostream>

using namespace std;

//node structure for linked list

class Node{
public:
    int data;
    Node* next;

    Node(int value){
        data = value;
        next = nullptr;
    }
};

class LinkedList{
private:
    Node* head;
public:
    LinkedList(){head = NULL;}
    void insertAtBeginning(int value){
        Node* newNode = new Node(value);
        newNode->next = head;
        head = newNode;
    }
    void insertAtEnd(int value){
        Node* newNode = new Node(value);
        if(head== NULL){
            head = newNode;
            return;
        }
        Node* ptr = head;
        while(ptr->next != NULL){
            ptr = ptr->next;
        }
        ptr->next = newNode;
    }
    void display(){
        Node* ptr = head;
        cout<< "Linked list: ";
        while(ptr != NULL){
            cout << ptr-> data << " -> ";
            ptr = ptr->next;
        }
        cout<< "NULL" << endl;
    }
};

int main(){
    LinkedList list;

    list.insertAtBeginning(10);
    list.insertAtBeginning(5);

    list.insertAtEnd(20);
    list.insertAtEnd(30);

    list.display();

    return 0;
}
