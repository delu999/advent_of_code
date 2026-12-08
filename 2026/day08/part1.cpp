#include <bits/stdc++.h>
#include <sstream>

using namespace std;

int main() {
    string tmp, seed, s, e;
    cin >> tmp >> seed >> tmp >> tmp >> s >> tmp >> tmp >> e;

    int pass_start = stoi(s) - 1;
    int pass_end = pass_start + stoi(e);

    for(int start = 0; seed.size() < pass_end; start++) {
        for(int j = start; j >= 0; j--) {
            seed.push_back(seed[start+j]);
        }
    }
    for(int i = pass_start; i < pass_end; i++) cout << seed[i];
}
