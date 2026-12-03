#include <iostream>
#include <vector>
using namespace std;

void merge(vector<int> &arr, int start, int mid, int end) { // O(n)
    vector<int> temp;
    int i = start, j = mid+1;

    while(i <= mid && j <= end) {
        if(arr[i] <= arr[j]) { // this condition is ascending or decending order
            temp.push_back(arr[i]);
            i++;
        } else {
            temp.push_back(arr[j]);
            j++;
        }
    }

    while(i <= mid) {
        temp.push_back(arr[i]);
        i++;
    }

    while(j <= end) {
        temp.push_back(arr[j]);
        j++;
    }

    for(int index = 0; index < temp.size(); index++) {
        arr[index + start] = temp[index];
    }
}

void mergeSort(vector<int> &arr, int start, int end) { // O(logn)
    if(start < end) {
        int mid = start + (end - start)/2;

        mergeSort(arr, start, mid); // for left half
        mergeSort(arr, mid+1, end); // for right half

        merge(arr, start, mid, end);

    }
}

int main() { // TC: O(nlogn) SC: O(n)
    vector<int> arr = {12, 31, 45, 8, 78, 17};

    mergeSort(arr, 0, arr.size()-1);

    for(int val : arr) {
        cout << val << " ";
    }

    cout << endl;

    return 0;
}