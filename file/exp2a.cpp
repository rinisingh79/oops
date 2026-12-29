
#include <iostream>
using namespace std;

class Queue {
    int arr[100];
    int front, rear, size;

public:
    Queue(int n) {
        size = n;
        front = -1;
        rear = -1;
    }

    void ENQUEUE(int value) {
        if (rear == size - 1) {
            cout << "Queue Overflow!" << endl;
        }
        else {
            if (front == -1)
                front = 0;

            arr[++rear] = value;
            cout << value << " inserted into queue." << endl;
        }
    }

    void DEQUEUE() {
        if (front == -1 || front > rear) {
            cout << "Queue Underflow!" << endl;
        }
        else {
            cout << "Deleted element: "
                 << arr[front++] << endl;

            if (front > rear) {
                front = rear = -1;
            }
        }
    }

    void display() {
        if (front == -1) {
            cout << "Queue is empty." << endl;
        }
        else {
            cout << "Queue elements: ";

            for (int i = front; i <= rear; i++) {
                cout << arr[i] << " ";
            }

            cout << endl;
        }
    }
};

int main() {
    Queue q(5);

    q.ENQUEUE(10);
    q.ENQUEUE(20);
    q.ENQUEUE(30);
    q.ENQUEUE(40);

    q.display();

    q.DEQUEUE();

    q.display();

    q.ENQUEUE(50);

    q.display();

    return 0;
}
