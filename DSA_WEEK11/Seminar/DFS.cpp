#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <queue>
#include <unordered_set>
#include <unordered_map>
using namespace std;

void dfs(int v, vector<char>& visited, const vector<vector<int>>& graph) {
    visited[v] = true;
    for (int to : graph[v]) {
        if (!visited[to]) dfs(to, visited, graph);
    }
}

int count_areas(const vector<vector<int>>& graph) {
    int n = (int)graph.size();
    int count = 0;
    vector<char> visited(n, false);

    for (int v = 0; v < n; ++v) {
        if (visited[v]) continue;
        dfs(v, visited, graph);
        count++;
    }
    return count;
}