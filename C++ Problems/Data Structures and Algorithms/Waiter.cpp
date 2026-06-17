#include <bits/stdc++.h>
using namespace std;

// Function to generate the first q primes
vector<int> generate_primes(int q) {
    vector<int> primes;
    int num = 2;
    while (primes.size() < q) {
        bool is_prime = true;
        for (int i = 2; i * i <= num; i++) {
            if (num % i == 0) {
                is_prime = false;
                break;
            }
        }
        if (is_prime) {
            primes.push_back(num);
        }
        num++;
    }
    return primes;
}

vector<int> waiter(vector<int> number, int q) {
    vector<int> A = number;
    vector<int> B, result;
    vector<int> primes = generate_primes(q);

    for (int i = 0; i < q; i++) {
        vector<int> next_A;
        B.clear();
        
        while (!A.empty()) {
            int plate = A.back();
            A.pop_back();
            
            if (plate % primes[i] == 0) {
                B.push_back(plate);
            } else {
                next_A.push_back(plate);
            }
        }

        // Add B stack to the result from top to bottom
        while (!B.empty()) {
            result.push_back(B.back());
            B.pop_back();
        }

        // Continue with the remaining plates in A
        A = next_A;
    }

    // Add remaining plates in A to result from top to bottom
    while (!A.empty()) {
        result.push_back(A.back());
        A.pop_back();
    }

    return result;
}

int main() {
    int n, q;
    cin >> n >> q;
    
    vector<int> number(n);
    for (int i = 0; i < n; i++) {
        cin >> number[i];
    }
    
    vector<int> result = waiter(number, q);

    for (int i = 0; i < result.size(); i++) {
        cout << result[i] << endl;
    }

    return 0;
}
