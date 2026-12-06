#include <bits/stdc++.h>
#include <sstream>

using namespace std;

int find_max_walk(vector<vector<int>>& adj, int i) {
    queue<int> q;
    vector<bool> visited(adj.size(), false);
    
    q.push(i);

    int depth = -2;
    while(!q.empty()) {
        vector<int> level;
        while(!q.empty()) { 
            level.push_back(q.front()); q.pop(); 
        }

        for(int lev : level) {
            if(visited[lev]) { continue; }
            visited[lev] = true;
            for(int l : adj[lev]) {
                q.push(l);
            }
        }
        depth++;
    }
    return depth;
}


int main() {
    vector<vector<int>> adj(10000);
    string tmp;
    int last_node = 0;
    while (cin >> tmp) {
        stringstream ss(tmp);
        int first; char sep;
        ss >> first >> sep;
        string token;
        while (getline(ss, token, ',')) {
            int node = stoi(token);
            last_node = max(last_node, first);
            adj[first].push_back(node);
            adj[node].push_back(first);
        }
    }

    int m = INT_MAX, k = 0; // min walk and the node
    for(int i = 0; i <= last_node; i++) {
        if(adj[i].size() == 0) continue;
        int t = find_max_walk(adj, i);
        if(t < m) { m = t; k = i; }
    }
    cout << k;
}