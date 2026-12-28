#include <bits/stdc++.h>
using namespace std;

int partitionArray(vector<int>& arr, int low, int high) {
    int pivot = arr[high];
    int i = low;

    for (int j = low; j < high; j++) {
        if (arr[j] > pivot) {
            swap(arr[i], arr[j]);
            i++;
        }
    }

    swap(arr[i], arr[high]);
    return i;
}

int kthLargest(vector<int>& arr, int low, int high, int k) {
    int pivotIndex = partitionArray(arr, low, high);

    if (pivotIndex == k - 1)
        return arr[pivotIndex];

    if (pivotIndex > k - 1)
        return kthLargest(arr, low, pivotIndex - 1, k);

    return kthLargest(arr, pivotIndex + 1, high, k);
}

int main() {
    vector<int> arr = {3, 2, 1, 5, 6, 4};
    int k = 2;

    cout << kthLargest(arr, 0, arr.size() - 1, k);

    return 0;
}