// Array Syntax and Declaration
/*
int number[10];
int number[10] = {};
int number[5] = {1, 2, 3, 4, 5}; // declaring and initializing
int number[] = {3, 4, 5, 6};
*/

#include <iostream>
#include <typeinfo>
#include <iterator>
using namespace std;

int main() {
    int num[5], sum = 0;

    num[0] = 1;
    num[1] = 2;
    num[2] = 6;
    num[3] = 3;
    num[4] = 5;

    for(int i = 0; i < sizeof(num) / sizeof(num[0]); i++) {
        sum += num[i];
    }

    cout << sum << endl;
    cout << typeid(num).name() << endl;  // A5_i

}


