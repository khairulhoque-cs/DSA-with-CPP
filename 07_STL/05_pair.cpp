//pair
#include <iostream>
#include <vector>
using namespace std;

int main() {
    pair<int, int> p = {3, 4};
    pair<int, pair<char, int>> q = {1, {'a', 3}};

    cout << p.first << endl;
    cout << p.second << endl;

    cout << q.first << endl;
    cout << q.second.first << endl;

    vector<pair<int, int>> vec = {{1, 2}, {3, 4}, {5, 6}};
    
    vec.push_back({10, 11});
    vec.emplace_back(12, 13); // in-place objects create

    return 0;
}