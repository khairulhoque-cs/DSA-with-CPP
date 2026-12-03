#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a Number: ";
    cin >> n;

    if(n % 2 == 0) {
        cout << "EVEN Number" << endl;
    } else {
        cout << "ODD Number" << endl;
    }

    return 0;
}

/*
NOTE:
= -> assignment Operators
==/=== -> Equality Operators
*/