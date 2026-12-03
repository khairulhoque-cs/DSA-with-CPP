#include <iostream>
using namespace std;

int main() {
    int x = 3;
    int* p;
    p = &x;

    cout << p << endl; // 0x61ff08
    cout << &x << endl;  // 0x61ff08
    cout << x << endl;   // 3
    cout << *p << endl;  // 3
    cout << &p << endl;  // 0x61ff08
}

/*
Pointer: Access the value of of the variable whose
address is in the pointer using dereferences or * operator
*/