#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <bits/stdc++.h>
using namespace std;

// first solution - too slow, dfs-stack overflow, not needed the path - only if in the same component
//bool dfs(int current, int target, const vector<vector<int>>& graph, vector<char>& visited) {
//    if (current == target) return true;
//    visited[current] = 1;
//
//    for (int child : graph[current]) {
//        if (!visited[child]) {
//            if (dfs(child, target, graph, visited)) return true;
//        }
//    }
//    return false;
//}
//
//int main() {
//    ios::sync_with_stdio(false);
//    cin.tie(nullptr);
//
//    int N, M;
//    cin >> N >> M;
//
//    vector<vector<int>> graph(N);
//    for (int i = 0; i < M; i++) {
//        int x, y;
//        cin >> x >> y;
//
//        graph[x].push_back(y);
//        graph[y].push_back(x);
//    }
//
//    int K;
//    cin >> K;
//
//    vector<pair<int,int>> queries(K);
//    for (int i = 0; i < K; i++) {
//        int u, v;
//        cin >> u >> v;
//        queries[i] = {u, v};
//    }
//
//    for (int i = 0; i < K; i++) {
//        vector<char> visited(N, 0);
//        bool ok = dfs(queries[i].first, queries[i].second, graph, visited);
//        cout << (ok ? 1 : 0) << (i + 1 == K ? '\n' : ' ');
//    }
//
//    return 0;
//}