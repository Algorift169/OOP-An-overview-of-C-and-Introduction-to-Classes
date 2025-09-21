#include <iostream>
using namespace std;

class Stack {
private:
    
    char *stck;  
    int top;
    int size;     k
    char who;     

public:
    // Constructor
    Stack(char c, int s) {
        size = s;
        stck = new char[size];
        top = 0;
        who = c;
        cout << "Constructing stack by two parameterized constructor...." << who << " with size " << size << "\n";
    }

    // Destructor
    ~Stack() {
        delete[] stck;
        cout << "Stack " << who << " destroyed\n";
    }

    // Push a character
    void push(char ch) {
        if (top == size) {
            cout << "Stack " << who << " is full\n";
            return;
        }
        stck[top++] = ch;
    }

    // Pop a character
    char pop() {
        if (top == 0) {
            cout << "Stack " << who << " is empty\n";
            return 0;
        }
        return stck[--top];
    }
};

int main() {
    
    int stackSize;
    cout << "Enter size for the stacks: ";
    cin >> stackSize;

    Stack s1('A', stackSize);
    Stack s2('B', stackSize);

    // Push some characters
    s1.push('a'); s2.push('x');
    s1.push('b'); s2.push('y');
    s1.push('c'); s2.push('z');

    // Pop characters
    for (int i = 0; i < 5; i++)
        cout << "Pop s1: " << s1.pop() << "\n";
    for (int i = 0; i < 5; i++)
        cout << "Pop s2: " << s2.pop() << "\n";

    return 0;
}
