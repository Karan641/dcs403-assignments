#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertBeginning(Node*& head, int value) {
    Node* newNode = new Node{value, head};
    head = newNode;
}

void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
}

int main() {
    Node* head = nullptr;

    insertBeginning(head, 30);
    insertBeginning(head, 20);
    insertBeginning(head, 10);

    cout << "Updated List: ";
    printList(head);

    return 0;
}
