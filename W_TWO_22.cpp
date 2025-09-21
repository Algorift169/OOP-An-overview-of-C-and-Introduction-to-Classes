#include <iostream>

using namespace std;

class Stack {
private:
    
    char stackArray[100];
    int topIndex; // top of stack

public:
    
    // Constructor
    Stack() : topIndex(-1) {
        cout << "Stack created...\n";
    }

    // Push a character onto the stack (inline)
    void push(char ch) {
        if (topIndex == 99) {
            cout << "Stack is full\n";
            return;
        }
        stackArray[++topIndex] = ch;
    }

    // Pop a character from the stack (inline)
    char pop() {
        if (topIndex == -1) {
            cout << "Stack is empty\n";
            return 0;
        }
        return stackArray[topIndex--];
    }

    // Peek at the top element (inline)
    char peek() {
        if (topIndex == -1) {
            cout << "Stack is empty\n";
            return 0;
        }
        return stackArray[topIndex];
    }

    // Check if stack is empty (inline)
    bool isEmpty() {
        return topIndex == -1;
    }

    // Check if stack is full (inline)
    bool isFull() {
        return topIndex == 99;
    }
};

int main() {
    
    Stack s;

    s.push('A');
    s.push('B');
    s.push('C');

    while (!s.isEmpty()) {
        cout << "Pop: " << s.pop() << endl;
    }

    return 0;
}
