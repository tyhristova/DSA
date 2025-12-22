#include <bits/stdc++.h>
using namespace std;

void topological_dfs(int current,
                     vector<char>& visited,
                     vector<int>& stack,
                     const vector<vector<int>>& graph)
{
    visited[current] = true;

    for (int neighbor : graph[current]) {
        if (!visited[neighbor]) {
            topological_dfs(neighbor, visited, stack, graph);
        }
    }

    // добавяме след като сме приключили всички наследници
    stack.push_back(current);
}

vector<int> topological_sort(const vector<vector<int>>& graph) {
    int n = (int)graph.size();
    vector<int> stack;         // тук е "postorder"
    vector<char> visited(n, false);

    for (int vertex = 0; vertex < n; ++vertex) {
        if (!visited[vertex]) {
            topological_dfs(vertex, visited, stack, graph);
        }
    }

    reverse(stack.begin(), stack.end());
    return stack;
}