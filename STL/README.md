# C++ STL — Fundamentals and Containers

The Standard Template Library provides reusable containers and algorithms in C++.

## Containers Covered

| Container | Purpose |
|---|---|
| `vector` | Dynamic array |
| `pair` | Stores two related values |
| `stack` | Last In, First Out (LIFO) |
| `queue` | First In, First Out (FIFO) |
| `deque` | Double-ended queue |
| `set` | Unique sorted values |
| `map` | Sorted key-value pairs |
| `unordered_set` | Hash-based unique values |
| `unordered_map` | Hash-based key-value pairs |

## Common Complexity Reference

| Operation | Typical Complexity |
|---|---|
| vector indexed access | O(1) |
| vector push_back | Amortized O(1) |
| stack push/pop/top | O(1) |
| queue push/pop/front | O(1) |
| set search/insert | O(log n) |
| map search/insert | O(log n) |
| unordered_set search | Average O(1) |
| unordered_map search | Average O(1) |

Hash-based operations are average-case O(1); worst-case performance can be slower.

## Important Notes

- Ordered containers maintain sorted order.
- Unordered containers use hashing and do not guarantee sorted iteration order.
- Include the appropriate standard headers.
- Choose containers according to the operations required by the problem.

## Runnable Example

See [container_basics.cpp](./container_basics.cpp).

Compile from the repository root:

```bash
g++ -std=c++17 STL/container_basics.cpp -o stl
```

## Learning Status

STL fundamentals and common containers have been studied.

Continue practicing operations, complexity, and choosing the appropriate container for each problem.
