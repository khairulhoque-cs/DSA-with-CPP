// switch statement

#include <iostream>
using namespace std;

int main() {
    int num1;
    int num2;
    char operation;

    cout << "Enter your first Number: ";
    cin >> num1;
    cout << "Enter your second Number: ";
    cin >> num2;
    cout << "Enter your operation name(+, -, *, /): ";
    cin >> operation;

    switch (operation) {
        case '+':
            cout << num1 + num2 << endl;
            break;
        case '-':
            cout << num1 - num2 << endl;
            break;
        case '*':
            cout << num1 * num2 << endl;
            break;
        case '/':
            cout << num1 / num2 << endl;
            break;
        default:
            cout << "Invalid Operator" << endl;
            break;
    }

    return 0;
}