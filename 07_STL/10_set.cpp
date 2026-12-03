// set
#include <iostream>
#include <set>
using namespace std;

int main() {
    set<int> s;

    s.insert(1);
    s.insert(2);
    s.insert(4);
    s.insert(9);

    s.insert(1);
    s.insert(2);


    for(auto val : s) {
        cout << val << " ";
    }

    cout << endl;

    return 0;
}

/*
lower_bound,
upper_bound
multiset<int> s;
unordered_set<int> s;
*/