#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = sizeof(arr) / sizeof(arr[0]);

    // Left-to-right traversal
    cout << "Forward: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }

    // Right-to-left traversal
    cout << "\nBackward: ";
    for (int i = n - 1; i >= 0; i--) {
        cout << arr[i] << " ";
    }
    cout << "\n";

    return 0;
}
