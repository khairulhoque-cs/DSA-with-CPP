#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vec = {1, 2, 3, 4, 5}; // 0
    vector<int>::iterator it;

    cout << "vector.begin " << *(vec.begin()) << endl;
    cout << "vector.end " << *(vec.end()) << endl;

    // forward loop
    for(it = vec.begin(); it != vec.end(); it++) {
        cout << *(it) << " ";
    }

    cout << endl;

    // backward loop
    for(auto it = vec.rbegin(); it != vec.rend(); it++) {
        cout << *(it) << " ";
    }

    return 0;
}


