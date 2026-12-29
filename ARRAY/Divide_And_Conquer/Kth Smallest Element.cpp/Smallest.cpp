#include <bits/stdc++.h>
using namespace std;

int partitionArray(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low;

    for (int j = low; j < high; j++) {
        if (arr[j] < pivot) {
            swap(arr[i], arr[j]);
            i++;
        }
    }

    swap(arr[i], arr[high]);

    return i;
}

int kthSmallest(vector<int>& arr, int low, int high, int k) {

    int pivotIndex = partitionArray(arr, low, high);

    if (pivotIndex == k - 1)
        return arr[pivotIndex];

    if (pivotInd
        ex > k - 1)
        return kthSmallest(arr, low, pivotIndex - 1, k);

    return kthSmallest(arr, pivotIndex + 1, high, k);
}

int main() {
    vector<int> arr = {7, 10, 4, 3, 20, 15};
    int k = 3;

    cout << kthSmallest(arr, 0, arr.size() - 1, k);

    return 0;
}