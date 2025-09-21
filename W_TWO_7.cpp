#include <iostream>
using namespace std;

#define SIZE 10

class Stack {
    char stck[SIZE];
    int tos;   // top of stack
    char who;

public:
    // Constructor
    Stack(char c) {
        tos = 0;
        who = c;
        cout << "Constructing stack " << who << "\n";
    }

    // Push a character
    void push(char ch) {
        if (tos == SIZE) {
            cout << "Stack " << who << " is full\n";
            return;
        }
        stck[tos++] = ch;
    }

    // Pop a character
    char pop() {
        if (tos == 0) {
            cout << "Stack " << who << " is empty\n";
            return 0;
        }
        return stck[--tos];
    }
};

int main() {

    Stack s1('A'), s2('B');

    s1.push('a');
    s2.push('x');
    s1.push('b');
    s2.push('y');
    s1.push('c');
    s2.push('z');

    for (int i = 0; i < 5; i++)
        cout << "Pop s1: " << s1.pop() << "\n";

    for (int i = 0; i < 5; i++)
        cout << "Pop s2: " << s2.pop() << "\n";

    return 0;
}
