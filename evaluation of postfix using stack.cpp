#include <iostream>
#include <cmath>   
using namespace std;

#define MAX 100

int stackArr[MAX];
int top = -1;

void push(int value) {
    if (top == MAX - 1) {
        cout << "Stack Overflow\n";
        return;
    }
    stackArr[++top] = value;
}

int pop() {
    if (top == -1) {
        cout << "Stack Underflow\n";
        return -1;
    }
    return stackArr[top--];
}

int evaluatePostfix(string exp) {

    for (int i = 0; i < exp.length(); i++) {

        if (isdigit(exp[i])) {
            push(exp[i] - '0');
        }
        else {

            int operand2 = pop();
            int operand1 = pop();

            int result;

            switch (exp[i]) {
            case '+': result = operand1 + operand2; break;
            case '-': result = operand1 - operand2; break;
            case '*': result = operand1 * operand2; break;
            case '/': result = operand1 / operand2; break;
            case '^': result = pow(operand1, operand2); break; 
            }

            push(result);
        }
    }

    return pop();
}

int main() {

    string exp = "2345^+";   

    cout << "Postfix Expression: " << exp << endl;
    cout << "Result = " << evaluatePostfix(exp);

    return 0;
}