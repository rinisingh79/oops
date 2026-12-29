#include <iostream>
using namespace std;

class CircularQueue {
    int arr[100];
    int front, rear, size;

public:
    CircularQueue(int n) {
        size = n;
        front = -1;
        rear = -1;
    }

    void ENQUEUE(int value) {
        if ((rear + 1) % size == front) {
            cout << "Queue Overflow!" << endl;
        }
        else {
            if (front == -1) {
                front = 0;
            }

            rear = (rear + 1) % size;
            arr[rear] = value;

            cout << value << " inserted." << endl;
        }
    }

    void DEQUEUE() {
        if (front == -1) {
            cout << "Queue Underflow!" << endl;
        }
        else {
            cout << "Deleted element: " << arr[front] << endl;

            if (front == rear) {
                front = rear = -1;
            }
            else {
                front = (front + 1) % size;
            }
        }
    }

    void display() {
        if (front == -1) {
            cout << "Queue is empty." << endl;
        }
        else {
            cout << "Circular Queue: ";

            int i = front;

            while (true) {
                cout << arr[i] << " ";

                if (i == rear) {
                    break;
                }

                i = (i + 1) % size;
            }

            cout << endl;
        }
    }
};

int main() {
    CircularQueue q(5);

    q.ENQUEUE(10);
    q.ENQUEUE(20);
    q.ENQUEUE(30);
    q.ENQUEUE(40);
    q.ENQUEUE(50);

    q.display();

    q.DEQUEUE();
    q.DEQUEUE();

    q.ENQUEUE(60);
    q.ENQUEUE(70);

    q.display();

    return 0;
}