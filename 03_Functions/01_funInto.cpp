// Function

#include <iostream>
using namespace std;

// Create a User Define function
void greet() {
    cout << "Hello" << endl;
    return;
}

int main() {     // main() -> It can not be called more than once
    greet();    // Function Call
    cout << "How are You" << endl;
}


// Example of function with parameters
void sum(int a, int b) {
    cout <<  a + b << endl;
}

int main() {
    int num1, num2;

    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter second number: ";
    cin >> num2;

    sum(num1, num2);
    return 0;
}
