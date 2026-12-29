# Two Pointers — Basic Pattern

Two Pointers is a technique that uses two indices to process a sequence efficiently.

## Opposite-End Pattern

1. Initialize left = 0.
2. Initialize right = n - 1.
3. Swap the elements at both positions.
4. Increment left.
5. Decrement right.
6. Stop when left >= right.

## Example: Reverse an Array

Input:

`[10, 20, 30, 40, 50]`

| Step | Left | Right | Array |
|---|---:|---:|---|
| Initial | 0 | 4 | [10, 20, 30, 40, 50] |
| 1 | 1 | 3 | [50, 20, 30, 40, 10] |
| 2 | 2 | 2 | [50, 40, 30, 20, 10] |
| Stop | 2 | 2 | [50, 40, 30, 20, 10] |

Output:

`[50, 40, 30, 20, 10]`

## Complexity

- Time: O(n)
- Auxiliary space: O(1)

## Important Edge Cases

- Empty array
- Single element
- Even-sized array
- Odd-sized array

## Learning Status

Studied opposite-end pointers and in-place reversal. Needs practice with other two-pointer variations, including sorted-array problems and pair-sum problems.

## Runnable Example

See [03_two_pointers_reverse.cpp](./03_two_pointers_reverse.cpp).
