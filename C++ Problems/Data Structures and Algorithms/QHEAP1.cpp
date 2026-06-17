#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <queue>
#include <unordered_set>
#include <algorithm>
using namespace std;

int main() {
    int Q;
    cin >> Q;

    priority_queue<int, vector<int>, greater<int>> minHeap;
    unordered_set<int> elementSet;
    unordered_set<int> deleteSet;

    for (int i = 0; i < Q; i++) {
        int queryType;
        cin >> queryType;

        if (queryType == 1) {
            int value;
            cin >> value;
            if (elementSet.find(value) == elementSet.end()) {
                minHeap.push(value);
                elementSet.insert(value);
            }
        } else if (queryType == 2) {
            int value;
            cin >> value;
            if (elementSet.find(value) != elementSet.end()) {
                elementSet.erase(value);
                deleteSet.insert(value);
            }
        } else if (queryType == 3) {
            while (!minHeap.empty() && deleteSet.find(minHeap.top()) != deleteSet.end()) {
                deleteSet.erase(minHeap.top());
                minHeap.pop();
            }
            if (!minHeap.empty()) {
                cout << minHeap.top() << endl;
            }
        }
    }
    return 0;
}
