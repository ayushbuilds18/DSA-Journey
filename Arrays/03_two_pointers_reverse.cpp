#include <iostream>
#include <vector>
#include <utility>

using namespace std;

void reverseArray(vector<int>& arr) {
    int left = 0;
    int right = static_cast<int>(arr.size()) - 1;

    while (left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }
}

int main() {
    vector<int> arr = {10, 20, 30, 40, 50};

    reverseArray(arr);

    cout << "Reversed Array: ";
    for (int value : arr) {
        cout << value << " ";
    }
    cout << "\n";

    return 0;
}
