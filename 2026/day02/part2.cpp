#include <bits/stdc++.h>
using namespace std;

int main() {
    string program;
    cin >> program;

    string order = "rvbgyo";
    sort(program.begin(), program.end(), [&](char a, char b) {
        return order.find(a) < order.find(b);
    });

    string path = "roygbv";
    int i = 0, j = 0, cnt = 1, ans = 0;

    while(j < program.size()) {
        i = (i + 1) % path.size();
        if(program[j] == path[i]) { ans += cnt; j++; cnt = 1;} 
        else cnt++;    
    }

    cout << ans;
}