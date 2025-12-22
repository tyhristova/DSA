#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
using namespace std;

void dfs(int current, vector<vector<int>>& graph, vector<int>& visited) {
    visited[current] = true;

    for(auto& v : graph[current]) {
        if (!visited[v]) {
            dfs(v, graph, visited);
        }
    }
}

int solve() {
    int X, Y;
    cin >> X >> Y;

    vector<vector<int>> graph(X);

    for(int i = 0; i < Y; i++) {
        int x, y;
        cin >> x >> y;
        graph[x].push_back(y);
        graph[y].push_back(x);
    }

    vector<int> visited(X, false);
    int components = 0;

    for(int i = 0; i < X; i++) {
        if(!visited[i]) {
            dfs(i, graph, visited);
            components++;
        }
    }

    return components;
}

int main() {
    int T;
    cin >> T;

    for(int i = 0; i < T; i++) {
        int answer = solve();
        cout << answer << " ";
    }

    return 0;
}