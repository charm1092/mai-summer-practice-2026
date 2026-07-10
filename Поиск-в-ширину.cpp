#include <iostream>
#include <vector>
#include <queue>

using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, m, k;
    cin >> n >> m >> k;

    vector<vector<int>> graph(n + 1);

    for (int i = 0; i < m; ++i) {
        int u, v;
        cin >> u >> v;
        graph[u].push_back(v);
        graph[v].push_back(u);
    }

    vector<int> distance(n + 1, -1);
    queue<int> q;

    distance[k] = 0;
    q.push(k);

    while (!q.empty()) {
        int v = q.front();
        q.pop();

        for (int to : graph[v]) {
            if (distance[to] == -1) {
                distance[to] = distance[v] + 1;
                q.push(to);
            }
        }
    }

    for (int i = 1; i <= n; ++i) {
        cout << distance[i] << (i == n ? '\n' : ' ');
    }

    return 0;
}