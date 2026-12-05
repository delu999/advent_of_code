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

    unordered_set<int> solution={0};

    int crt_0 = 0, crt_1 = 0;
    for(const auto& b : buttons) { // press once
        crt_0 = push_button(0, b);
        solution.insert(crt_0); 
        for(int i = 0; i < buttons.size(); i++) { // press twice
            crt_1 = push_button(crt_0, buttons[i]);
            solution.insert(crt_1);
            for(int j = 0; j < buttons.size(); j++){ // press thrice
                solution.insert(push_button(crt_1, buttons[j]));
            }
        }   
    }

    int sol = 0;
    for(auto el : solution) sol += el;
    cout << sol;
}
