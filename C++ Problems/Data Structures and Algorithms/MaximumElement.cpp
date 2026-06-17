#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);

vector<int> getMax(vector<string> operations) {
    stack<int> s;
    stack<int> maxStack;
    vector<int> result;

    for (const string &op : operations) {
        istringstream iss(op);
        int queryType;
        iss >> queryType;

        if (queryType == 1) {
            int x;
            iss >> x;
            s.push(x);
            if (maxStack.empty() || x >= maxStack.top()) {
                maxStack.push(x);
            }
        } else if (queryType == 2) {
            if (!s.empty()) {
                if (s.top() == maxStack.top()) {
                    maxStack.pop();
                }
                s.pop();
            }
        } else if (queryType == 3) {
            if (!maxStack.empty()) {
                result.push_back(maxStack.top());
            }
        }
    }

    return result;
}

int main()
{
    ofstream fout(getenv("OUTPUT_PATH"));

    string n_temp;
    getline(cin, n_temp);

    int n = stoi(ltrim(rtrim(n_temp)));

    vector<string> ops(n);

    for (int i = 0; i < n; i++) {
        string ops_item;
        getline(cin, ops_item);

        ops[i] = ops_item;
    }

    vector<int> res = getMax(ops);

    for (size_t i = 0; i < res.size(); i++) {
        fout << res[i];

        if (i != res.size() - 1) {
            fout << "\n";
        }
    }

    fout << "\n";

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
