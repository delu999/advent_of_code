// Source: https://usaco.guide/general/io

#include <bits/stdc++.h>
#include <unordered_set>
using namespace std;

struct Point {
    int x, y;
    bool operator==(const Point& o) const { return x == o.x && y == o.y; }
};

struct PointHash {
    std::size_t operator()(const Point& p) const noexcept {
        std::size_t h1 = std::hash<int>{}(p.x);
        std::size_t h2 = std::hash<int>{}(p.y);
        return h1 ^ (h2 + 0x9e3779b97f4a7c15ULL + (h1 << 6) + (h1 >> 2));
    }
};


int main() {
    vector<string> matrix;
    string x;
    while(cin >> x) matrix.push_back(x);

    std::unordered_set<Point, PointHash> pounds;
    for(int i=0; i < matrix.size(); i++) {
        for(int j=0; j < matrix[i].size(); j++) {
            if(matrix[i][j] == '#') pounds.insert({i,j});
        }
    }

    int squares = 0;
    for(auto p : pounds) {
        for(int k = p.x+1; k < matrix.size(); k++) {
            if(pounds.count({k, p.y}) && pounds.count({k, p.y+(k-p.x)}) && pounds.count({p.x, p.y+(k-p.x)})) {
                squares += 1;
            }
        }
    }

    cout << squares;
}
