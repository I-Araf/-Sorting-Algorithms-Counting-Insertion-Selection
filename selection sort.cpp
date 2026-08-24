#include <iostream>
#include <vector>
using namespace std;

void selectionSort(vector<int>& arr) {
    for (int i = 0; i < arr.size() - 1; i++) {
        int minIdx = i;
        // starting off by assuming the current position already holds the smallest value

        for (int j = i + 1; j < arr.size(); j++) {
            if (arr[j] < arr[minIdx]) {
                minIdx = j;
                // nope, found something even smaller, so update our "smallest so far" pointer
            }
        }

        swap(arr[i], arr[minIdx]);
        // whatever survived as the smallest gets swapped into position i, locking it in as sorted
    }
}

int main() {
    vector<int> arr = {5, 2, 9, 1, 5, 6};
    selectionSort(arr);
    for (int x : arr) cout << x << " ";
}