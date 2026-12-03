// scope of variable

#include <iostream>
using namespace std;

int main() {
    int i;  // Local scope
    for ( i = 0; i <= 10; i++) {
        cout << i << endl;
    }
    cout << i << endl;
    
    return 0;
}