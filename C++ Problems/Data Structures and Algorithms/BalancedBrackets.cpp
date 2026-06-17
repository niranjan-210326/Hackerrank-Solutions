#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);

string isBalanced(string s) {
    stack<char> bracketStack;
    for (char c : s) {
        if (c == '{' || c == '(' || c == '[') {
            bracketStack.push(c);
        } else {
            if (bracketStack.empty()) return "NO";
            char top = bracketStack.top();
            if ((c == '}' && top == '{') || (c == ')' && top == '(') || (c == ']' && top == '[')) {
                bracketStack.pop();
            } else {
                return "NO";
            }
        }
    }
    return bracketStack.empty() ? "YES" : "NO";
}

int main() {
    ofstream fout(getenv("OUTPUT_PATH"));

    string t_temp;
    getline(cin, t_temp);

    int t = stoi(ltrim(rtrim(t_temp)));

    for (int t_itr = 0; t_itr < t; t_itr++) {
        string s;
        getline(cin, s);

        string result = isBalanced(s);

        fout << result << "\n";
    }

    fout.close();

    return 0;
}

string ltrim(const string &str) {
    string s(str);
    s.erase(s.begin(), find_if(s.begin(), s.end(), not1(ptr_fun<int, int>(isspace))));
    return s;
}

string rtrim(const string &str) {
    string s(str);
    s.erase(find_if(s.rbegin(), s.rend(), not1(ptr_fun<int, int>(isspace))).base(), s.end());
    return s;
}
