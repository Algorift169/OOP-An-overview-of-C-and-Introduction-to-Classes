#include <iostream>
using namespace std;

class stack {
private:
    char stck[100];
    int tos; // tos = top of stack

public:
    void initializeStack() {
        tos = 0;
    }
    void push(char ch) {
        if (tos == 100) {
            cout<<"Stack is full!";
            return;
        }else {
            stck[tos] = ch;
            tos++;
        }
    }

    char pop() {
        if (tos == 0) {
            cout<<"Stack is empty!";
            return 0;
        }else {
            return stck[tos-1];
        }
        
    }
};

int main() {
    stack s1, s2;

    s1.initializeStack();
    s2.initializeStack();

    s1.push('First charecter');
    s2.push('Second charecter');

    for (int i = 1; i <= 10; i++) {
        cout<<"POP s1: "<<s1.pop()<<endl;
    }
    for (int j = 0; j < 10; j++) {
        cout<<"POP s2: "<<s2.pop()<<endl;
    }

    return 0;
}

















