#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a Number:";
    cin >> n;

    if(n > 99 && n < 1000) {
        cout << "Three digit Number" << endl;
    } else {
        cout << "Not a Three digit Number" << endl;
    }
    return 0;
}

/*
NOTE: Logical Operators
*******AND(&&)********
true && true => true
true && false => false
false && false => false
false && true => false

********OR(||)***********
true || true => true
true || false => true
false || false => false
false || true => true
*/