#include <iostream>
using namespace std;

int main() {
    const int V = 4;
    int graph[V][V] = {};
    // Undirected edges
    graph[0][1] = graph[1][0] = 1;
    graph[0][2] = graph[2][0] = 1;
    graph[1][3] = graph[3][1] = 1;

    cout << "Adjacency matrix:\n";
    for (int i = 0; i < V; ++i) {
        for (int j = 0; j < V; ++j) cout << graph[i][j] << ' ';
        cout << '\n';
    }
}
