#include <bits/stdc++.h>
#include <unordered_map>
using namespace std;

int find_min(long long arr[]) {
    int m = 0;
    for(int i = 0; i < 1000; i++) {
        if(arr[i] != 0 && arr[i] < arr[m]) m = i;
    }
    return m;
}

int main() {
    long long arr[1000] = {INT_MAX};

    int x = 0;
    while(cin >> x) arr[x]++;

    int m1 = find_min(arr); arr[m1] = 0;
    int m2 = find_min(arr); arr[m2] = 0;
    int m3 = find_min(arr);

    cout << (long long) m1 * m2 * m3;
}
