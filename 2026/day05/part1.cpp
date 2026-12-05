#include <bits/stdc++.h>
using namespace std;

//[9] [*9] [/2] [1->9] [oct] [bksp]
int push_button(int n, string x) {
    switch(x.size()) {
        case 3: {
            string tmp = to_string(n);   // [9]
            tmp.push_back(x[1]);
            return stoi(tmp);
        }
        case 5: {
            return stoi(format("{:o}", n)); // [oct]
        }
        case 4: {
            if(x[1] == '*') return n * (int)(x[2] - '0'); // [*9]
            return n / (int)(x[2] - '0'); // [/2]
        }
        case 6: {
            if(x[1] == 'b') return n / 10;  // [bksp]
            string tmp = to_string(n);      // [1->9]
            replace(tmp.begin(), tmp.end(), x[1], x[4]);
            return stoi(tmp);
        }
    }
    return n;
}

int main() {
    vector<string> buttons;
    string tmp;
    while(cin >> tmp) buttons.push_back(tmp);

    vector<int> starting_numbers;
    for(const string& x : buttons) {
        if(isdigit(x[1]) && x[2] == ']') starting_numbers.push_back((int)(x[1] - '0'));
        else if(x[1] == '0' && x[2] == '-') starting_numbers.push_back((int)(x[4] - '0')); // [0->9]
    }

    unordered_set<int> solution={0};

    for(int s : starting_numbers) {
        solution.insert(s);
        for(int i = 0; i < buttons.size(); i++) {
            int crt = push_button(s, buttons[i]);
            solution.insert(crt);
            for(int j = 0; j < buttons.size(); j++){
                solution.insert(push_button(crt, buttons[j]));
            }
        }   
    }

    int sol = 0;
    for(auto el : solution) sol += el;
    cout << sol;
}
