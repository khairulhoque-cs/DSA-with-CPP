// stack
#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main() {
    stack<int> s;
    stack<int> s1;

    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);
    s.push(7);
    s.emplace(10);

    s.top();
    s.pop();

    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }

    s1.swap(s);

    cout << s.size() << endl;
    
}