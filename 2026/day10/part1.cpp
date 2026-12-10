// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
using namespace std;

#define INF 1e9

int calc_steps(vector<string>& matrix, set<pair<int, int>> visited, int x, int y, int cnt) {
    if(matrix[x][y] == '#' || visited.count({x, y})) return INF; 
    if(matrix[x][y] == '@') return 0;

    visited.insert({x, y});
    int a = calc_steps(matrix, visited, x+1, y, cnt);
    int b = calc_steps(matrix, visited, x-1, y, cnt);
    int c = calc_steps(matrix, visited, x, y+1, cnt);
    int d = calc_steps(matrix, visited, x, y-1, cnt);

    return min(min(a, b), min(c, d)) + 1;
}

int solve(vector<string> matrix) {
    set<pair<int, int>> shelters;

    for(int i = 0; i < matrix.size(); i++) {
        for(int j = 0; j < matrix[i].size(); j++) {
            if(matrix[i][j] == 'S') shelters.insert({i, j});
        }
    }

    int steps = 0;
    for(auto shelter : shelters) {
        set<pair<int, int>> visited;
        steps += calc_steps(matrix, visited, shelter.first, shelter.second, 0);
    }
    return steps;
}

int main() {
    string line;
    vector<string> matrix;
    long long sol = 1;
    while (getline(cin, line)) {
        if (!line.empty() && line.back() == '\r') line.pop_back();
        if (line.empty()) {
            if (!matrix.empty()) sol *= solve(matrix);
            matrix.clear();
            continue;
        }
        matrix.push_back(line);
    }
    if (!matrix.empty()) sol *= solve(matrix);

    cout << sol;
}
