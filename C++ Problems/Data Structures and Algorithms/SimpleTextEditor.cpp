#include <iostream>
#include <string>
#include <stack>
using namespace std;

int main() {
    int Q;
    cin >> Q;
    cin.ignore();

    string currentString = "";
    stack<pair<int, string>> history;

    for (int i = 0; i < Q; i++) {
        string operation;
        getline(cin, operation);

        int type = operation[0] - '0';

        if (type == 1) {
            string toAppend = operation.substr(2);
            history.push({1, currentString});
            currentString += toAppend;
        } 
        else if (type == 2) {
            int deleteCount = stoi(operation.substr(2));
            history.push({2, currentString});
            if (deleteCount > static_cast<int>(currentString.size())) {
                deleteCount = currentString.size();
            }
            currentString.erase(currentString.end() - deleteCount, currentString.end());
        } 
        else if (type == 3) {
            int index = stoi(operation.substr(2));
            if (index >= 1 && index <= static_cast<int>(currentString.size())) {
                cout << currentString[index - 1] << endl;
            }
        } 
        else if (type == 4) {
            if (!history.empty()) {
                auto lastOperation = history.top();
                history.pop();
                currentString = lastOperation.second;
            }
        }
    }

    return 0;
}
