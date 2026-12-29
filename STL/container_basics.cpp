#include <iostream>
#include <vector>
#include <utility>
#include <stack>
#include <queue>
#include <deque>
#include <set>
#include <map>
#include <unordered_set>
#include <unordered_map>
#include <string>

using namespace std;

int main() {
    // Vector
    vector<int> values = {10, 20, 30};
    values.push_back(40);

    cout << "Vector: ";
    for (int value : values) {
        cout << value << " ";
    }
    cout << "\n";

    // Pair
    pair<int, string> student = {1, "Student"};
    cout << "Pair: " << student.first << ", "
         << student.second << "\n";

    // Stack
    stack<int> st;
    st.push(10);
    st.push(20);
    cout << "Stack top: " << st.top() << "\n";
    st.pop();

    // Queue
    queue<int> q;
    q.push(10);
    q.push(20);
    cout << "Queue front: " << q.front() << "\n";
    q.pop();

    // Deque
    deque<int> dq = {10, 20};
    dq.push_front(5);
    cout << "Deque front: " << dq.front() << "\n";

    // Set
    set<int> uniqueValues = {3, 1, 3, 2};
    cout << "Set: ";
    for (int value : uniqueValues) {
        cout << value << " ";
    }
    cout << "\n";

    // Map
    map<int, string> students;
    students[1] = "A";
    students[2] = "B";
    cout << "Map key 1: " << students[1] << "\n";

    // Unordered Set
    unordered_set<int> numbers = {1, 2, 2, 3};
    cout << "Unordered Set size: " << numbers.size() << "\n";

    // Unordered Map
    unordered_map<string, int> frequency;
    frequency["apple"] = 3;
    cout << "Apple frequency: " << frequency["apple"] << "\n";

    return 0;
}
