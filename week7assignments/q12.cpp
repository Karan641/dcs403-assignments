#include <iostream>
using namespace std;

#define SIZE 5

int cqueue[SIZE];
int front = -1;
int rear = -1;

// Check empty
bool isEmpty() {
    return front == -1;
}

// Check full
bool isFull() {
    return (rear + 1) % SIZE == front;
}

// Enqueue operation
void enqueue(int value) {
    if (isFull()) {
        cout << "Circular Queue is FULL. Cannot insert " << value << endl;
        return;
    }

    if (isEmpty()) {
        front = rear = 0;
    } else {
        rear = (rear + 1) % SIZE;
    }

    cqueue[rear] = value;
    cout << value << " inserted into circular queue" << endl;
}

// Dequeue operation
void dequeue() {
    if (isEmpty()) {
        cout << "Circular Queue is EMPTY. Cannot delete" << endl;
        return;
    }

    cout << cqueue[front] << " removed from circular queue" << endl;

    if (front == rear) {
        front = rear = -1;
    } else {
        front = (front + 1) % SIZE;
    }
}

// Peek operation
void peek() {
    if (isEmpty()) {
        cout << "Circular Queue is EMPTY" << endl;
    } else {
        cout << "Front element: " << cqueue[front] << endl;
    }
}

// Display operation
void display() {
    if (isEmpty()) {
        cout << "Circular Queue is EMPTY" << endl;
        return;
    }

    cout << "Circular Queue elements: ";
    int i = front;
    while (true) {
        cout << cqueue[i] << " ";
        if (i == rear)
            break;
        i = (i + 1) % SIZE;
    }
    cout << endl;
}

int main() {
    enqueue(1);
    enqueue(2);
    enqueue(3);
    display();

    dequeue();
    display();

    enqueue(4);
    enqueue(5);
    enqueue(6); // should wrap
    display();

    peek();

    return 0;
}
