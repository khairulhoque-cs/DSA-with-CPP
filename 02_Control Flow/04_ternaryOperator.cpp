#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter a Number: ";
    cin >> n;

    (n % 2 == 0) ? cout << "EVEN" << endl : cout << "ODD" << endl;
    return 0;
}
