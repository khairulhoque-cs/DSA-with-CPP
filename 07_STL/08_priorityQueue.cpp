#include <iostream>
#include <queue>
using namespace std;

int main() {
    priority_queue<int> q;
    priority_queue<int, vector<int>, greater<int>> a;

    q.push(1);
    q.push(10);
    q.push(8);
    q.push(7);

    while(!q.empty()) {
        cout << q.top() << " ";
        q.pop();
    }

    cout << endl;

    a.push(1);
    a.push(6);
    a.push(9);
    a.push(10);

    while(!a.empty()) {
        cout << a.top() << " ";
        a.pop();
    }

    cout << endl;

    return 0;
}

/*
top-> o(1)
push, pop -> o(logn)
*/