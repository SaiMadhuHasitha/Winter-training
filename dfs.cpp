#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

void dfsHelper(int curr, vector<bool>& visited, vector<vector<int>>& adj) {
    visited[curr] = true;
    cout << curr << " ";

    for (int neighbor : adj[curr]) {
        if (!visited[neighbor]) {
            dfsHelper(neighbor, visited, adj);
        }
    }
}

void dfs(int start, int n, vector<vector<int>>& adj) {
    vector<bool> visited(n, false);

    // Sort adjacency lists so smaller-numbered nodes are visited first
    for (int i = 0; i < n; i++) {
        sort(adj[i].begin(), adj[i].end());
    }

    dfsHelper(start, visited, adj);
}

int main() {
    int n = 5; // Nodes: 0, 1, 2, 3, 4
    vector<vector<int>> adj(n);

    // Adding edges from your graph
    adj[0].push_back(2);
    adj[0].push_back(1);
    adj[1].push_back(3);
    adj[2].push_back(4);

    dfs(0, n, adj);
    return 0;
}