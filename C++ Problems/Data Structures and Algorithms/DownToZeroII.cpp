#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);

/*
 * Complete the 'downToZero' function below.
 *
 * The function is expected to return an INTEGER.
 * The function accepts INTEGER n as parameter.
 */

int downToZero(int n) {
        // Base case: if N is 0, no moves are needed
    if (n == 0) return 0;
    
    // Queue for BFS, storing pairs of (current value, current move count)
    queue<pair<int, int>> q;
    q.push({n, 0});

    // Set to track visited numbers to avoid redundant operations
    unordered_set<int> visited;
    visited.insert(n);

    // BFS to explore minimum steps to reach 0
    while (!q.empty()) {
        int current = q.front().first;
        int moves = q.front().second;
        q.pop();

        // Operation 2: Decrease by 1
        if (current == 0) return moves;
        if (visited.find(current - 1) == visited.end()) {
            q.push({current - 1, moves + 1});
            visited.insert(current - 1);
        }

        // Operation 1: Replace with max(a, b) where a * b = current
        for (int i = 1; i * i <= current; ++i) {
            if (current % i == 0) {
                int factor = max(i, current / i);
                if (visited.find(factor) == visited.end()) {
                    q.push({factor, moves + 1});
                    visited.insert(factor);
                }
            }
        }
    }
    return -1; // Should never reach here if input is valid

}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string q_temp;
    getline(cin, q_temp);

    int q = stoi(ltrim(rtrim(q_temp)));

    for (int q_itr = 0; q_itr < q; q_itr++) {
        string n_temp;
        getline(cin, n_temp);

        int n = stoi(ltrim(rtrim(n_temp)));

        int result = downToZero(n);

        fout << result << "\n";
    }

    fout.close();

    return 0;
}

string ltrim(const string &str) {
    string s(str);

    s.erase(
        s.begin(),
        find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace)))
    );

    return s;
}

string rtrim(const string &str) {
    string s(str);

    s.erase(
        find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(),
        s.end()
    );

    return s;
}
