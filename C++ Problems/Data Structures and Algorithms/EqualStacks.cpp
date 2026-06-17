#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string> split(const string &);

int equalStacks(vector<int> h1, vector<int> h2, vector<int> h3) {
    int h1_total = accumulate(h1.begin(), h1.end(), 0);
    int h2_total = accumulate(h2.begin(), h2.end(), 0);
    int h3_total = accumulate(h3.begin(), h3.end(), 0);
    int i = 0, j = 0, k = 0;
    
    while (i < h1.size() && j < h2.size() && k < h3.size()) {
        if (h1_total == h2_total && h2_total == h3_total) {
            return h1_total;
        }
        
        if (h1_total >= h2_total && h1_total >= h3_total) {
            h1_total -= h1[i++];
        } else if (h2_total >= h1_total && h2_total >= h3_total) {
            h2_total -= h2[j++];
        } else {
            h3_total -= h3[k++];
        }
    }
    
    return 0;
}

int main() {
    ofstream fout(getenv("OUTPUT_PATH"));

    string first_multiple_input_temp;
    getline(cin, first_multiple_input_temp);
    vector<string> first_multiple_input = split(rtrim(first_multiple_input_temp));
    int n1 = stoi(first_multiple_input[0]);
    int n2 = stoi(first_multiple_input[1]);
    int n3 = stoi(first_multiple_input[2]);

    string h1_temp_temp;
    getline(cin, h1_temp_temp);
    vector<string> h1_temp = split(rtrim(h1_temp_temp));
    vector<int> h1(n1);
    for (int i = 0; i < n1; i++) {
        h1[i] = stoi(h1_temp[i]);
    }

    string h2_temp_temp;
    getline(cin, h2_temp_temp);
    vector<string> h2_temp = split(rtrim(h2_temp_temp));
    vector<int> h2(n2);
    for (int i = 0; i < n2; i++) {
        h2[i] = stoi(h2_temp[i]);
    }

    string h3_temp_temp;
    getline(cin, h3_temp_temp);
    vector<string> h3_temp = split(rtrim(h3_temp_temp));
    vector<int> h3(n3);
    for (int i = 0; i < n3; i++) {
        h3[i] = stoi(h3_temp[i]);
    }

    int result = equalStacks(h1, h2, h3);
    fout << result << "\n";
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

vector<string> split(const string &str) {
    vector<string> tokens;
    string::size_type start = 0, end = 0;
    while ((end = str.find(" ", start)) != string::npos) {
        tokens.push_back(str.substr(start, end - start));
        start = end + 1;
    }
    tokens.push_back(str.substr(start));
    return tokens;
}
