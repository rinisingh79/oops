
#include <iostream>
using namespace std;

class Stack {
    int arr[100];
    int top;
    int size;

public:
    Stack(int n) {
        size = n;
        top = -1;
    }

    void PUSH(int value) {
        if (top == size - 1) {
            cout << "Stack Overflow!" << endl;
        }
        else {
            arr[++top] = value;
            cout << value << " pushed into stack." << endl;
        }
    }

    void POP() {
        if (top == -1) {
            cout << "Stack Underflow!" << endl;
        }
        else {
            cout << "Popped element: "
                 << arr[top--] << endl;
        }
    }

    void display() {
        if (top == -1) {
            cout << "Stack is empty." << endl;
        }
        else {
            cout << "Stack elements: ";
            for (int i = top; i >= 0; i--) {
                cout << arr[i] << " ";
            }
            cout << endl;
        }
    }
};

int main() {
    Stack s(5);

    s.PUSH(10);
    s.PUSH(20);
    s.PUSH(30);

    s.display();

    s.POP();

    s.display();

    return 0;
}
