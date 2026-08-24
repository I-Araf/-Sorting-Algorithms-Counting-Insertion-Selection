#include <iostream>
#include <vector>
using namespace std;

void insertionSort(vector<int>& arr) {
    for (int i = 1; i < arr.size(); i++) {
        int key = arr[i];
        // key is the new card we just picked up, everything to its left is already sorted

        int j = i - 1;
        while (j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            // this element is bigger than key, so shove it one step right to clear a path

            j--;
            // move further left to keep checking against the next sorted element
        }

        arr[j + 1] = key;
        // loop stopped because we hit someone smaller (or the start), so key's spot is right after
    }
}

int main() {
    vector<int> arr = {5, 2, 9, 1, 5, 6};
    insertionSort(arr);
    for (int x : arr) cout << x << " ";
}