#include <iostream>
#include <list>
#include <vector>
using namespace std;

int main() {
    list<int> l;

    l.push_back(1);
    l.push_back(2);
    l.push_back(3);
    l.push_front(5);
    l.pop_back();
    l.pop_front();

}

/*
list<int> p = {2, 3, 4, 5} // list: doubly Linked List
size, erase, clear, begin, end, 
rbegin, rend, front, back
*/