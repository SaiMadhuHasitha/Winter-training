#include <iostream>
#include <vector>
#include <queue>
#include <algorithm>
using namespace std;

// BFS Function
void bfs(int start, int n, const vector<vector<int>>& adj) {
    vector<bool> visited(n, false);
    queue<int> q;

    visited[start] = true;
    q.push(start);

    cout << "BFS Order: ";
    while (!q.empty()) {
        int curr = q.front();
        q.pop();
        cout << curr << " ";

        for (int neighbor : adj[curr]) {
            if (!visited[neighbor]) {
                visited[neighbor] = true;
                q.push(neighbor);
            }
        }
    }
    cout << endl;
}

// DFS Helper Function
void dfsHelper(int curr, vector<bool>& visited, const vector<vector<int>>& adj) {
    visited[curr] = true;
    cout << curr << " ";

    for (int neighbor : adj[curr]) {
        if (!visited[neighbor]) {
            dfsHelper(neighbor, visited, adj);
        }
    }
}

// DFS Function
void dfs(int start, int n, const vector<vector<int>>& adj) {
    vector<bool> visited(n, false);
    cout << "DFS Order: ";
    dfsHelper(start, visited, adj);
    cout << endl;
}

int main() {
    int n = 5; // Nodes: 0, 1, 2, 3, 4
    vector<vector<int>> adj(n);

    // Adding edges from your graph
    adj[0].push_back(2);
    adj[0].push_back(1);
    adj[1].push_back(3);
    adj[2].push_back(4);

    // Sort each adjacency list so smaller-numbered nodes are visited first
    for (int i = 0; i < n; i++) {
        sort(adj[i].begin(), adj[i].end());
    }

    // Run both traversals from node 0
    bfs(0, n, adj);
    dfs(0, n, adj);

    return 0;
}