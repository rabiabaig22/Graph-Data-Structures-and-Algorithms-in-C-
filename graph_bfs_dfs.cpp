#include <iostream>
#include <vector>
#include <queue>
using namespace std;

void bfs(const vector<vector<int>>& g, int start) {
    vector<bool> visited(g.size(), false);
    queue<int> q; q.push(start); visited[start] = true;
    while (!q.empty()) {
        int u = q.front(); q.pop(); cout << u << ' ';
        for (int v : g[u])
            if (!visited[v]) { visited[v] = true; q.push(v); }
    }
}
void dfsUtil(const vector<vector<int>>& g, int u, vector<bool>& visited) {
    visited[u] = true; cout << u << ' ';
    for (int v : g[u]) if (!visited[v]) dfsUtil(g, v, visited);
}
void dfs(const vector<vector<int>>& g, int start) {
    vector<bool> visited(g.size(), false);
    dfsUtil(g, start, visited);
}
int main() {
    int vertices = 5;
    vector<vector<int>> g(vertices);
    auto addEdge = [&](int u, int v) { g[u].push_back(v); g[v].push_back(u); };
    addEdge(0,1); addEdge(0,2); addEdge(1,3); addEdge(1,4);
    cout << "BFS: "; bfs(g, 0);
    cout << "\nDFS: "; dfs(g, 0);
    cout << '\n';
}
