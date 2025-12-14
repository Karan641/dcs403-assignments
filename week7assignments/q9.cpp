#include <iostream>
using namespace std;

struct Node {
    int data;
    Node* next;
};

void insertAfter(Node* head, int x, int y) {
    while (head != nullptr) {
        if (head->data == x) {
            Node* newNode = new Node{y, head->next};
            head->next = newNode;
            return;
        }
        head = head->next;
    }
}

void printList(Node* head) {
    while (head != nullptr) {
        cout << head->data << " ";
        head = head->next;
    }
}

int main() {
    Node* head = new Node{10, nullptr};
    head->next = new Node{20, nullptr};
    head->next->next = new Node{30, nullptr};

    insertAfter(head, 20, 25);

    cout << "Updated List: ";
    printList(head);

    return 0;
}
