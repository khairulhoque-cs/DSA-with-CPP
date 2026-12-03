// pass by value AND pass by Reference

#include <iostream>
using namespace std;

void swapByValue(int x , int y) {
    int temp = x;
    x = y;
    y = temp;

    cout << x << " " << y << endl;

}

void swapByReference(int &x, int &y) {
    int temp = x;
    x = y;
    y = temp;

    cout << x << " " << y << endl;
}

int main() {
    int a, b;

    cout << "Enter 1st Number: ";
    cin >> a;
    cout << "Enter 2nd Number: ";
    cin >> b;

    cout << a << " " << b << endl;
    swapByValue(a, b); // pass by value
    swapByReference(a, b);

    return 0;
}