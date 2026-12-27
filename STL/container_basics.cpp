#include <iostream>
#include <vector>
#include <utility>
#include <stack>
#include <queue>
#include <set>
#include <map>
using namespace std;

int main() {
    // vector: dynamic array
    vector<int> values = {10, 20, 30};
    values.push_back(40);
    cout << "Vector: ";
    for (int value : values) cout << value << " ";
    cout << "\n";

    // pair: keeps two related values together
    pair<int, string> student = {1, "Student"};
    cout << "Pair: " << student.first << ", " << student.second << "\n";

    // stack: Last In, First Out (LIFO)
    stack<int> st;
    st.push(10);
    st.push(20);
    cout << "Stack top: " << st.top() << "\n";
    st.pop();

    // queue: First In, First Out (FIFO)
    queue<int> q;
    q.push(10);
    q.push(20);
    cout << "Queue front: " << q.front() << "\n";
    q.pop();

    // set: unique values in sorted order
    set<int> uniqueValues = {3, 1, 3, 2};
    cout << "Set: ";
    for (int value : uniqueValues) cout << value << " ";
    cout << "\n";

    // map: sorted key-value pairs
    map<int, string> students;
    students[1] = "A";
    students[2] = "B";
    cout << "Map key 1: " << students[1] << "\n";
}
