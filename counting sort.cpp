#include <iostream>
#include <vector>
using namespace std;

void countingSort(vector<int>& arr) {
    int maxVal = *max_element(arr.begin(), arr.end());
    // finding the biggest number so we know how big our counting bucket needs to be

    vector<int> count(maxVal + 1, 0);
    // one bucket for every possible value from 0 to maxVal, starts empty

    for (int x : arr) count[x]++;
    // walking through the array once, just tallying how many times each number shows up

    for (int i = 1; i <= maxVal; i++) count[i] += count[i - 1];
    // turning raw counts into running totals, so count[x] now tells us how many numbers are <= x
    // this running total is what tells each value exactly where it should land in the final array

    vector<int> output(arr.size());
    for (int i = arr.size() - 1; i >= 0; i--) {
        output[count[arr[i]] - 1] = arr[i];
        // count[arr[i]] tells the position (1-indexed) this element belongs at, so we place it there
        count[arr[i]]--;
        // used up one slot for this value, so the next same-value element goes one step earlier
    }
    // going backward through the original array keeps it stable (equal elements stay in original order)

    arr = output;
}

int main() {
    vector<int> arr = {4, 2, 2, 8, 3, 3, 1};
    countingSort(arr);
    for (int x : arr) cout << x << " ";
}