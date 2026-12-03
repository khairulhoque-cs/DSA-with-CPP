#include <iostream>
#include <vector>
using namespace std;

int partition(vector<int> &arr, int start, int end) { // 
    int index = start-1, pivot = arr[end];

    for(int j = start; j < end; j++) {
        if(arr[j] <= pivot) {
            index++;
            swap(arr[j], arr[index]);
        }
    }

    index++;
    swap(arr[end], arr[index]);
    return index;
}

void quickSort(vector<int> &arr, int start, int end) {
    if(start < end) {
        int pivotIndex = partition(arr, start, end);
        quickSort(arr, start, pivotIndex-1); // left part
        quickSort(arr, pivotIndex+1, end); // right part
    }
}

int main() { // TC: O(nlogn) SC: O(1)
    vector<int> arr = {4, 12, 78, 90, 10, 23};

    quickSort(arr, 0, arr.size()-1);

    for(int val : arr) {
        cout << val << " ";
    }

    cout << endl;
    return 0;
}

// pivot and partition
// pivot => special index -> last element
// if pivot element is smallest and largest then time complexcity -> Worst case: O(n^2)
/*
NOTE:
step-1: pick the pivot
step-2: partition
step-3: call quickSort for left part
        call quickSort for right part
*/