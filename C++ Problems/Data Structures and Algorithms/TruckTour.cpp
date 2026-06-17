#include <bits/stdc++.h>

using namespace std;

string ltrim(const string &);
string rtrim(const string &);
vector<string> split(const string &);

int truckTour(vector<vector<int>> petrolpumps) {
    int total_petrol = 0, total_distance = 0;
    int current_petrol = 0, start_index = 0;
    
    for (int i = 0; i < petrolpumps.size(); i++) {
        int petrol = petrolpumps[i][0];
        int distance = petrolpumps[i][1];
        total_petrol += petrol;
        total_distance += distance;
        current_petrol += petrol - distance;
        
        if (current_petrol < 0) {
            start_index = i + 1;
            current_petrol = 0;
        }
    }
    
    return (total_petrol < total_distance) ? -1 : start_index;
}

int main() {
    ofstream fout(getenv("OUTPUT_PATH"));

    string n_temp;
    getline(cin, n_temp);
    int n = stoi(ltrim(rtrim(n_temp)));

    vector<vector<int>> petrolpumps(n);
    for (int i = 0; i < n; i++) {
        petrolpumps[i].resize(2);
        string petrolpumps_row_temp_temp;
        getline(cin, petrolpumps_row_temp_temp);
        vector<string> petrolpumps_row_temp = split(rtrim(petrolpumps_row_temp_temp));
        for (int j = 0; j < 2; j++) {
            int petrolpumps_row_item = stoi(petrolpumps_row_temp[j]);
            petrolpumps[i][j] = petrolpumps_row_item;
        }
    }

    int result = truckTour(petrolpumps);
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
