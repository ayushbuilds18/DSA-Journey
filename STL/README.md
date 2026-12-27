# C++ STL — Fundamentals and Containers

The Standard Template Library (STL) provides reusable data structures and algorithms in C++.

## Why use STL?

- Saves time by providing tested, reusable implementations.
- Helps write concise and readable code.
- Provides containers, iterators, and algorithms.

## Common containers

| Container | What it is useful for |
|---|---|
| `vector` | Dynamic array; fast indexed access |
| `pair` | Stores two related values |
| `stack` | Last In, First Out (LIFO) |
| `queue` | First In, First Out (FIFO) |
| `deque` | Double-ended queue |
| `set` | Stores unique sorted values |
| `map` | Stores sorted key-value pairs |
| `unordered_set` | Stores unique values using hashing |
| `unordered_map` | Key-value storage using hashing |

## Small examples

```cpp
#include <bits/stdc++.h>
using namespace std;

int main() {
    vector<int> numbers = {10, 20, 30};

    numbers.push_back(40);

    for (int value : numbers) {
        cout << value << " ";
    }
}
```

A pair:

```cpp
pair<int, string> student = {1, "A"};
cout << student.first << " " << student.second;
```

## Important reminders

- Include the appropriate headers in standard C++ projects; `bits/stdc++.h` is a common convenience header on GCC, but is not part of the C++ standard.
- Choose a container based on the operations needed.
- Knowing a container's basic operations and their time complexity is important.

## Learning status

Studied STL fundamentals and common containers. Continue practicing operations and choosing the right container for a problem.

## Runnable example

See [`container_basics.cpp`](./container_basics.cpp) for short examples of the containers introduced above.
