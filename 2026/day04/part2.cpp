#include <bits/stdc++.h>
using namespace std;

bool check(string barcode, string rep_str) {
    for(int i = rep_str.size(); i < barcode.size(); i++) {
        int crt_pos = i % rep_str.size();
        if(barcode[i] == '?') continue;
        if(rep_str[crt_pos] == '?') rep_str[crt_pos] = barcode[i];
        else if(barcode[i] != rep_str[crt_pos]) return false;
    }
    return true;
}

int main() {
    string barcode, tmp;
    while (cin >> tmp) barcode += tmp;
    
    string rep_str;
    for(int k=6; k <= barcode.size(); k++) { // choose the size of the repeating string
        for(int i = 0; i < k; i++) { // create the repeating string
            rep_str += barcode[i];
        }
        if(check(barcode, rep_str)) break;
        rep_str = "";
    }
    cout << rep_str.size();
}
