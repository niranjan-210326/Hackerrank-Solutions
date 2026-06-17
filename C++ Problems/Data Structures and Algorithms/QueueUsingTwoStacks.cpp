#include <cmath>
#include <cstdio>
#include <vector>
#include <stack>
#include <iostream>
#include <algorithm>

using namespace std;

class QueueUsingStacks {
private:
    stack<int> stack1;
    stack<int> stack2;

    void transferElements() {
        while (!stack1.empty()) {
            stack2.push(stack1.top());
            stack1.pop();
        }
    }

public:
    void enqueue(int value) {
        stack1.push(value);
    }

    void dequeue() {
        if (stack2.empty()) {
            transferElements();
        }
        if (!stack2.empty()) {
            stack2.pop();
        }
    }

    int front() {
        if (stack2.empty()) {
            transferElements();
        }
        return stack2.top();
    }
};

int main() {
    int n;
    cin >> n;

    QueueUsingStacks queue;
    vector<int> results;

    for (int i = 0; i < n; i++) {
        int query;
        cin >> query;

        if (query == 1) {
            int value;
            cin >> value;
            queue.enqueue(value);
        } else if (query == 2) {
            queue.dequeue();
        } else if (query == 3) {
            results.push_back(queue.front());
        }
    }

    for (int result : results) {
        cout << result << endl;
    }

    return 0;
}
