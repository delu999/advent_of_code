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
    vector<string> barcodes;
    string tmp;
    while(cin >> tmp) barcodes.push_back(tmp);

    int instructions = 0;
    for(string barcode : barcodes) {
        unordered_set<char> chars;
        for(char c : barcode) if(c != '?') chars.insert(c);
        if(chars.empty()) {
            instructions += 1;
            continue;
        }
        for(int k=chars.size(); k <= barcode.size(); k++) { // choose the size of the repeating string
            string rep_str;
            for(int i = 0; i < k; i++) { // create the repeating string
                rep_str += barcode[i];
            }
            if(check(barcode, rep_str)) {
                instructions += rep_str.size();
                break;
            }
        }
    }
    cout << instructions;
}
