#include <iostream>
#include <vector>

using namespace std;

int main() {
    vector<int> arr = {2, 4, 5, 1, 3};

    int n = static_cast<int>(arr.size());

    // prefix[0] is zero; prefix[i + 1] stores
    // the sum of arr[0] through arr[i].
    vector<long long> prefix(n + 1, 0);

    for (int i = 0; i < n; i++) {
        prefix[i + 1] = prefix[i] + arr[i];
    }

    // Inclusive range query: indices 1 through 3.
    int left = 1;
    int right = 3;

    if (left < 0 || right < left || right >= n) {
        cerr << "Invalid range\n";
        return 1;
    }

    long long rangeSum = prefix[right + 1] - prefix[left];

    cout << "Range sum: " << rangeSum << "\n";

    return 0;
}
