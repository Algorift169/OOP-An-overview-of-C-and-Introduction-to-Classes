#include<iostream>

using namespace std;

class Stack {
    char stack[100];
    int top; // top = TOP OF STACK

public:

    // Constructor Function:
    Stack() {
        top = -1;
        cout<<"Stack is being constructed by default constructor..."<<endl;
    }

    void pushInStack(char ch) {
        if (top == 100) {
            cout<<"Stack is full"<<endl;
            return;
        }else {
            stack[++top] = ch;
        }
    }

    char popInStack() {
        if (top == 0) {
            cout<<"Stack is empty"<<endl;
            return 0;
        }else {
            return stack[top--];
        }
    }

};

int main() {

    Stack s1, s2;
    s1.pushInStack('First Charecter to push in Stack(S1)...');
    s2.pushInStack('First Charecter to push in Stack(S2)...');

    for (int i = 1; i <= 10; i++) {
        cout<<"POP s1: "<<s1.popInStack()<<endl;
    }
    for(int j = 1; j <= 10; j++) {
        cout<<"POP s2: "<<s2.popInStack()<<endl;
    }

    return 0;
}























