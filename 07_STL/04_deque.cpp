// Deque: Double Ended Queue
#include <iostream>
#include <deque>
#include <vector>
using namespace std;

int main() {
    deque<int> d = {1, 2, 3};

    d.push_back(3);
    d.push_front(5);
    d.emplace_back(4);
    d.emplace_front(10);
    d.pop_back();
    d.pop_front();
}

/*
size, erase, clear, begin, end, rbegin, 
rend, insert, front, back
*/