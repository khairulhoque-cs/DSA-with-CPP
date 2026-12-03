#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> vec; // 0

    vec.push_back(1);
    vec.emplace_back(4);
    vec.pop_back();

    vec.erase(vec.begin() + 1, vec.begin() + 3);
    vec.insert(vec.begin() + 4, 9);
    vec.clear();

    cout << vec.size() << endl;
    cout << vec.capacity() << endl;
    cout << "val at idx 2" << vec[2] << "or" << vec.at(2) << endl;
    cout << "front" << vec.front() << endl;
    cout << "back" << vec.back() << endl;
    cout << "is empty" << vec.empty() << endl;

    return 0;
}

vector<int> v = {1, 2, 3, 4};
vector<int> p(3, 10);
vector<int> q(v);


