#include <bits/stdc++.h>
using namespace std;

void bfs_complement(const vector<vector<int>>& graph, int start, vector<int>& dist) {
    int n = (int)graph.size();

    vector<char> visited(n, 0);
    queue<int> q;

    visited[start] = 1;
    q.push(start);

    int level = 1;            // както при теб: първите достигнати са на distance 1
    int visitedCount = 1;

    vector<char> blocked(n, 0); // временно маркираме "истинските" съседи на curr

    while (!q.empty() && visitedCount < n) {
        int levelSize = (int)q.size();

        while (levelSize--) {
            int curr = q.front();
            q.pop();

            // 1) маркираме съседите на curr (в оригиналния граф)
            for (int nb : graph[curr]) blocked[nb] = 1;

            // 2) всички НЕ-съседи (и неvisited) са ребра в допълнителния граф
            for (int i = 0; i < n; ++i) {
                if (!visited[i] && i != curr && !blocked[i]) {
                    visited[i] = 1;
                    dist[i] = level;
                    q.push(i);
                    visitedCount++;
                }
            }

            // 3) чистим blocked само за съседите на curr (за да е O(deg))
            for (int nb : graph[curr]) blocked[nb] = 0;
        }

        level++;
    }
}

void processQuery() {
    int vCount, eCount;
    cin >> vCount >> eCount;

    vector<vector<int>> graph(vCount);

    for (int i = 0; i < eCount; ++i) {
        int a, b;
        cin >> a >> b;
        --a; --b;
        graph[a].push_back(b);
        graph[b].push_back(a);
    }

    int start;
    cin >> start;
    --start;

    vector<int> dist(vCount, -1);
    bfs_complement(graph, start, dist);

    for (int i = 0; i < vCount; ++i) {
        if (i == start) continue;
        cout << dist[i] << " ";
    }
    cout << "\n";
}

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int q;
    cin >> q;
    while (q--) processQuery();
    return 0;
}