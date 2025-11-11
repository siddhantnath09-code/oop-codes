#include <iostream>
#include <stack>
#include <queue>
using namespace std;

int main() {
    // Stack implementation
    stack<int> s;
    s.push(10);
    s.push(20);
    s.push(30);

    cout << "Stack elements (top to bottom): ";
    while (!s.empty()) {
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;

    // Queue implementation
    queue<int> q;
    q.push(1);
    q.push(2);
    q.push(3);

    cout << "Queue elements (front to back): ";
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    cout << endl;

    return 0;
}
