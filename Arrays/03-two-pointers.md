# Two Pointers — Basic Pattern

The two-pointer technique uses two indices to process a sequence efficiently.

A common pattern starts one pointer at the beginning and another at the end.

## Example: reverse an array in place

- Set `left = 0`.
- Set `right = n - 1`.
- Swap the elements at those positions.
- Move `left` forward and `right` backward.
- Stop when the pointers meet or cross.

```cpp
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int left = 0;
    int right = 4;

    while (left < right) {
        swap(arr[left], arr[right]);
        left++;
        right--;
    }

    for (int value : arr) {
        cout << value << " ";
    }
}
```

Output:

`50 40 30 20 10`

## Complexity

- Time: (O(n)), because each pointer moves towards the other.
- Extra space: (O(1)), because reversal is done in place.

## Learning status

Studied the opposite-end pointer idea and dry-ran the pointer movements. This is the basic pattern; other two-pointer problems may use different movement rules.

## Runnable example

See [`03_two_pointers_reverse.cpp`](./03_two_pointers_reverse.cpp) for in-place reversal using pointers from opposite ends.
