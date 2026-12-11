// Kadane's Algorithm -> TC: O(n)
#include <iostream>
#include <vector>
using namespace std;

int main() {
    int n = 7;
    int arr[7] = {3, -4, 5, 4, -1, 7, -8};
    int maxSum = INT32_MIN;
    int currSum = 0;

    for(int start = 0; start < n; start++) {
        currSum += arr[start];
        maxSum = max(currSum, maxSum);

        if(currSum < 0) {
            currSum = 0;
        }
    }

    cout << "maximum Subarray sum = " << maxSum << endl;

    return 0;
}