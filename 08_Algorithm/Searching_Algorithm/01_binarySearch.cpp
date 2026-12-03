#include <iostream>
#include <vector>
using namespace std;

int binarySearch(vector<int> v, int target) {
    int start = 0, end = (int)v.size() -1;
    
    while(start <= end) {
        int mid = start + (end - start)/2; // avoid overflow

        if(target > v[mid]) {
            start = mid + 1; // 2nd half
        } else if(target < v[mid]) {
            end = mid - 1;  // 1st half
        } else {
            return mid;
        }
    }

    return -1;
}

int recursionBinarySearch(vector<int> v, int target, int start, int end) {
    if(start <= end) {
        int mid = start + (end - start)/2; // avoid overflow
        
        if(target > v[mid]) {
            return recursionBinarySearch(v, target, mid+1, end);
        } else if(target < v[mid]) {
            return recursionBinarySearch(v, target, start, mid-1);
        } else {
            return mid;
        }
    }
    return -1;
}

int main() {
    vector<int> v1 = {-1, 0, 3, 4, 5, 6, 8}; // odd
    int target1 = 6;

    vector<int> v2 = {-1, 0, 3, 5, 9, 12}; // even
    int target2 = 0;

    cout << binarySearch(v1, target1) << endl;
    cout << binarySearch(v2, target2) << endl;

    cout << recursionBinarySearch(v1, target1, 0, v1.size()-1) << endl;
}

