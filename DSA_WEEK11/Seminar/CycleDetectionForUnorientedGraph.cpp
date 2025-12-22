#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <queue>
#include <unordered_set>
#include <unordered_map>
using namespace std;

// В неориентиран граф има цикъл, ако по време на DFS срещнеш вече посетен връх,
// който не е родителят ти.

bool dfs(int v, int parent,
vector<char>& visited,
const vector<vector<int>>& graph)
{
    visited[v] = 1;

    for (int to : graph[v]) {
        if (!visited[to]) {
            if (dfs(to, v, visited, graph))
                return true;
        }
        else if (to != parent) {
            // посетен съсед, който не е родителят
            return true;
        }
    }
    return false;
}

bool hasCycle(const vector<vector<int>>& graph) {
    int n = graph.size();
    vector<char> visited(n, 0);

    for (int v = 0; v < n; ++v) {
        if (!visited[v]) {
            if (dfs(v, -1, visited, graph))
                return true;
        }
    }
    return false;
}