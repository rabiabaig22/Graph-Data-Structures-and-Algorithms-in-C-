#include <iostream>
#include <vector>
#include <queue>
#include <limits>
using namespace std;

// Weighted graph with non-negative edge weights.
int main() {
    const int V = 5;
    vector<vector<pair<int,int>>> g(V);
    auto addEdge = [&](int u, int v, int w) {
        g[u].push_back({v,w}); g[v].push_back({u,w});
    };
    addEdge(0,1,4); addEdge(0,2,1); addEdge(2,1,2);
    addEdge(1,3,1); addEdge(2,3,5); addEdge(3,4,3);

    const int INF = numeric_limits<int>::max();
    vector<int> dist(V, INF);
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    dist[0] = 0; pq.push({0,0});

    while (!pq.empty()) {
        auto [d,u] = pq.top(); pq.pop();
        if (d != dist[u]) continue;
        for (auto [v,w] : g[u]) {
            if (d + w < dist[v]) {
                dist[v] = d + w;
                pq.push({dist[v], v});
            }
        }
    }
    for (int i = 0; i < V; ++i)
        cout << "Distance from 0 to " << i << " = "
             << (dist[i] == INF ? -1 : dist[i]) << '\n';
}
