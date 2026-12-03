#include <iostream>
#include <vector>
#include <stack>
#include <queue>
using namespace std;

int main() {
    queue<int> q;

    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    q.push(6);
    q.emplace(8);

    while(!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    

    cout << q.size() << endl;
    
}