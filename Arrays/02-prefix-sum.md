# Prefix Sum — Fundamentals

Prefix Sum is a technique that stores cumulative sums so range-sum queries can be answered efficiently.

## Definition

For an array a, define a prefix array of size n + 1:

- prefix[0] = 0
- prefix[i + 1] = a[0] + a[1] + ... + a[i]

## Inclusive Range Sum Formula

For a range [left, right]:

`rangeSum = prefix[right + 1] - prefix[left]`

## Example

Array:

`a = [2, 4, 5, 1, 3]`

Prefix:

`prefix = [0, 2, 6, 11, 12, 15]`

Query:

- left = 1
- right = 3

`rangeSum = prefix[4] - prefix[1] = 12 - 2 = 10`

The selected elements are [4, 5, 1], whose sum is 10.

## Edge Cases

- Empty array
- Single-element array
- Range starting at index zero
- Range ending at the last index
- Invalid range
- Negative array values

## Complexity

| Operation | Complexity |
|---|---|
| Build prefix array | O(n) |
| Range-sum query | O(1) |
| Extra space | O(n) |

## Learning Status

Studied the basic construction and inclusive range queries. More practice is needed with edge cases and independent problem-solving.

## Runnable Example

See [02_prefix_sum.cpp](./02_prefix_sum.cpp).
