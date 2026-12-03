// pass by References
#include <iostream>
using namespace std;

void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int x = 12;
    int y = 24;

    cout << x << " " << y << endl;
    swap(&x, &y);                  // pass by References
    cout << x << " " << y << endl;
}