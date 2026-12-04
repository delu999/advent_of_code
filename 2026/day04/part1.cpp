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
    vector<string> barcodes;
    string tmp;
    while(cin >> tmp) barcodes.push_back(tmp);

    int instructions = 0;
    for(string barcode : barcodes) {
        for(int k=1; k <= barcode.size(); k++) {
            if(check(barcode, k)) {
                instructions += k;
                break;
            }
        }
    }
    cout << instructions;
}
