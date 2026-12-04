#include <bits/stdc++.h>
using namespace std;

bool check(string barcode, int k) {
    for(int i = k, crt_pos = 0; i < barcode.size(); i++) {
        if(barcode[i] == '?') continue;
        crt_pos = i % k;
        if(barcode[crt_pos] == '?') barcode[crt_pos] = barcode[i];
        else if(barcode[i] != barcode[crt_pos]) return false;
    }
    return true;
}

int main() {
    string barcode, tmp;
    while(cin >> tmp) barcode += tmp;

    for(int k=1; k <= barcode.size(); k++) {
        if(check(barcode, k)) {
            cout << k;
            break;
        }
    }
}
