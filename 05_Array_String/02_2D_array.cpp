// 2D_Array
#include <iostream>
using namespace std;

int main() {
    int matrix[3][3] = {{1, 2, 3}, {4, 5, 6}, {7, 8, 9}};

    for(int i = 0; i < 3; i++) {
        for(int j = 0; j < 3; j++) {
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}

/*
NOTE: declaration and initialization of 2D array in c++
int num[2][3] = {1, 2, 3, 4, 5, 6};
int number[][3] = {1, 2, 3, 4, 5, 6};
*/