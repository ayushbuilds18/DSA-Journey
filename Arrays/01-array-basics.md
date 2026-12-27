# Arrays — Basics and Traversal

An array stores elements of the same type in contiguous memory locations.

## Key points

- Array indexing starts at `0`.
- For an array of length `n`, valid indices are `0` through `n - 1`.
- Accessing an element by index takes constant time, (O(1)).
- Traversing all elements takes (O(n)) time.

## Traversal

```cpp
#include <iostream>
using namespace std;

int main() {
    int arr[] = {10, 20, 30, 40, 50};
    int n = 5;

    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
}
```

## Common traversal patterns

### Left to right

Start at index `0` and move towards `n - 1`.

### Right to left

Start at index `n - 1` and move towards `0`.

## Complexity

| Operation | Time |
|---|---:|
| Access by index | (O(1)) |
| Full traversal | (O(n)) |
| Linear search | (O(n)) |

## Learning status

Array basics and traversal have been studied. Keep practicing dry runs and implementation.

## Runnable example

See [`01_array_traversal.cpp`](./01_array_traversal.cpp) for forward and backward traversal.
