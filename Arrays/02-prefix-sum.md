# Prefix Sum — Fundamentals

Prefix sum is a technique that stores cumulative sums so range-sum queries can be answered efficiently.

## Definition

For an array `a`, define:

`prefix[i] = a[0] + a[1] + ... + a[i]`

For a range from index `l` to `r` (inclusive):

- If `l == 0`, the sum is `prefix[r]`.
- Otherwise, the sum is `prefix[r] - prefix[l - 1]`.

## Example

Array:

`a = [2, 4, 5, 1, 3]`

Prefix sum:

`prefix = [2, 6, 11, 12, 15]`

Sum from index `1` to index `3`:

`prefix[3] - prefix[0] = 12 - 2 = 10`

The elements in that range are `[4, 5, 1]`, whose sum is `10`.

## C++ implementation

```cpp
#include <iostream>
#include <vector>
using namespace std;

int main() {
    vector<int> a = {2, 4, 5, 1, 3};
    int n = a.size();

    vector<int> prefix(n);
    prefix[0] = a[0];

    for (int i = 1; i < n; i++) {
        prefix[i] = prefix[i - 1] + a[i];
    }

    int l = 1, r = 3;
    int rangeSum = prefix[r] - prefix[l - 1];

    cout << rangeSum;
}
```

## Complexity

- Building the prefix array: (O(n)) time.
- Extra space: (O(n)).
- Each range-sum query after preprocessing: (O(1)).

## Learning status

Studied the basic idea, construction, and dry runs. More practice is needed with range queries and edge cases such as ranges beginning at index zero.

## Runnable example

See [`02_prefix_sum.cpp`](./02_prefix_sum.cpp) for prefix construction and an inclusive range-sum query.
