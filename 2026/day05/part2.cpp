#include <bits/stdc++.h>
using namespace std;

//[9] [*9] [/2] [1->9] [oct] [bksp]
#include <string>
#include <format>      // C++20
#include <algorithm>
using namespace std;

int push_button(int n, const string& x) {
    switch (x.size()) {
        case 3: {                                   // [9]  append digit
            string tmp = to_string(n);
            if (tmp.size() == 4) return n;
            tmp.push_back(x[1]);
            return stoi(tmp);
        }
        case 5: {                                   // [oct]
            string s = format("{:o}", n);
            if (s.size() > 4) return n;
            return stoi(s);
        }
        case 4: {
            int d = x[2] - '0';
            if (x[1] == '/') return n / d;          // [/2]
            int tmp = n * d;                        // [*9]
            return to_string(tmp).size() > 4 ? n : tmp;
        }
        case 6: {
            if (x[1] == 'b') return n / 10;         // [bksp]
            string tmp = to_string(n);              // [1->9]
            replace(tmp.begin(), tmp.end(), x[1], x[4]);
            return stoi(tmp);
        }
    }
    return n;
}

void solve(unordered_set<int>& solution, const vector<string>& buttons, int crt) {
    if (solution.count(crt)) return;   // already visited: stop
    solution.insert(crt);
    for (const auto& b : buttons)
        solve(solution, buttons, push_button(crt, b));
}

int main() {
    vector<string> buttons;
    string tmp;
    while (cin >> tmp) buttons.push_back(tmp);

    unordered_set<int> solution;
    solve(solution, buttons, 0);

    long long sol = 0;
    for (auto el : solution) sol += el;
    cout << sol;
}