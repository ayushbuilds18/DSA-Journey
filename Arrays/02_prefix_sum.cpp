#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> arr = {2, 4, 5, 1, 3};
    int n = static_cast<int>(arr.size());

    // Build prefix sums.
    vector<long long> prefix(n);
    prefix[0] = arr[0];

    for (int i = 1; i < n; i++) {
        prefix[i] = prefix[i - 1] + arr[i];
    }

    // Find sum from index left to right (both inclusive).
    int left = 1;
    int right = 3;

    long long rangeSum;
    if (left == 0) {
        rangeSum = prefix[right];
    } else {
        rangeSum = prefix[right] - prefix[left - 1];
    }

    cout << "Range sum: " << rangeSum << "\n"; // 10
    return 0;
}
