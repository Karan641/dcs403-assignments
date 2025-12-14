#include <iostream>
using namespace std;

#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

// Check if queue is empty
bool isEmpty() {
    return front == -1;
}

// Check if queue is full
bool isFull() {
    return rear == SIZE - 1;
}

// Enqueue operation
void enqueue(int value) {
    if (isFull()) {
        cout << "Queue is FULL. Cannot insert " << value << endl;
        return;
    }

    if (front == -1)
        front = 0;

    rear++;
    queue[rear] = value;
    cout << value << " inserted into queue" << endl;
}

// Dequeue operation
void dequeue() {
    if (isEmpty()) {
        cout << "Queue is EMPTY. Cannot delete" << endl;
        return;
    }

    cout << queue[front] << " removed from queue" << endl;
    front++;

    if (front > rear) {
        front = rear = -1;
    }
}

// Peek operation
void peek() {
    if (isEmpty()) {
        cout << "Queue is EMPTY" << endl;
    } else {
        cout << "Front element: " << queue[front] << endl;
    }
}

// Display queue
void display() {
    if (isEmpty()) {
        cout << "Queue is EMPTY" << endl;
        return;
    }

    cout << "Queue elements: ";
    for (int i = front; i <= rear; i++) {
        cout << queue[i] << " ";
    }
    cout << endl;
}

int main() {
    enqueue(10);
    enqueue(20);
    enqueue(30);
    display();

    dequeue();
    display();

    peek();

    enqueue(40);
    enqueue(50);
    enqueue(60); // overflow

    display();

    return 0;
}
