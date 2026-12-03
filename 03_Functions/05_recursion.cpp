// RECURSION
#include <iostream>
using namespace std;

void greet() {
    cout << "Hello" << endl;
    greet(); // infinite call
}

int main() {
    greet();
}

/*
Example or Questions:
1. Make a function which calculates the factorial of n using recursion.
2. Make a function which calculates 'a' raised to the power 'b' using recursion.
3. Write a function to calculate the nth fibonacci number recursion.
*/