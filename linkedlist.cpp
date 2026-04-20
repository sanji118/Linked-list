#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

Node* head = NULL;

// Insert at end (to create the list)
void insertEnd(int value) {
    Node* newNode = new Node();
    newNode->data = value;
    newNode->next = NULL;

    if (head == NULL) {
        head = newNode;
        return;
    }

    Node* temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newNode;
}

// Display the list
void display() {
    Node* temp = head;
    if (temp == NULL) {
        cout << "List is empty\n";
        return;
    }

    cout << "List: ";
    while (temp != NULL) {
        cout << temp->data << " -> ";
        temp = temp->next;
    }
    cout << "NULL\n";
}

// Delete at specific position (1-based index)
void deletePosition(int pos) {
    if (head == NULL) {
        cout << "List is empty\n";
        return;
    }

    // Delete first node
    if (pos == 1) {
        Node* temp = head;
        head = head->next;
        delete temp;
        cout << "Node deleted from position 1\n";
        return;
    }

    Node* temp = head;

    // Move to (pos-1)th node
    for (int i = 1; i < pos - 1 && temp->next != NULL; i++) {
        temp = temp->next;
    }

    // If position is invalid
    if (temp->next == NULL) {
        cout << "Invalid position\n";
        return;
    }

    Node* delNode = temp->next;
    temp->next = delNode->next;
    delete delNode;

    cout << "Node deleted from position " << pos << endl;
}

// Main function
int main() {
    int n, value, pos;

    cout << "Enter number of nodes: ";
    cin >> n;

    cout << "Enter values:\n";
    for (int i = 0; i < n; i++) {
        cin >> value;
        insertEnd(value);
    }

    display();

    cout << "Enter position to delete: ";
    cin >> pos;

    deletePosition(pos);

    display();

    return 0;
}
