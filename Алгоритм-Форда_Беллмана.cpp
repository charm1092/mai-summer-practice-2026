#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Edge {
    int u, v;
    long long w;
};

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, s;
    cin >> n >> m >> s;

    vector<Edge> edges(m);
    for (int i = 0; i < m; i++) {
        cin >> edges[i].u >> edges[i].v >> edges[i].w;
    }

    const long long INF = 4e18;
    vector<long long> dist(n + 1, INF);
    dist[s] = 0;

    for (int i = 1; i <= n - 1; i++) {
        bool changed = false;
        for (const Edge& e : edges) {
            if (dist[e.u] != INF && dist[e.v] > dist[e.u] + e.w) {
                dist[e.v] = dist[e.u] + e.w;
                changed = true;
            }
        }
        if (!changed) break;
    }

    for (const Edge& e : edges) {
        if (dist[e.u] != INF && dist[e.v] > dist[e.u] + e.w) {
            cout << "Negative cycle";
            return 0;
        }
    }

    for (int i = 1; i <= n; i++) {
        if (dist[i] == INF) {
            cout << "inf";
        } else {
            cout << dist[i];
        }

        if (i < n) cout << ' ';
    }

    return 0;
}