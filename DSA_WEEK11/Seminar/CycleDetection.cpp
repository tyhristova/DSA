#include <iostream>
#include <unordered_set>
#include <unordered_map>

// first solution
std::unordered_map<int, std::unordered_set<int>> graph;

bool dfs(int current, std::unordered_map<int, int> &colours, std::unordered_map<int, std::unordered_set<int>> &graph)
{
    colours[current] = 1;

    for (int neighbor : graph[current])
    {
        if (colours[neighbor] == 1)
        {
            return true;
        }

        if (colours[neighbor] == 2)
        {
            continue;
        }

        if (dfs(neighbor, colours, graph))
        {
            return true;
        }
    }

    colours[current] = 2;

    return false;
}

bool hasCycle(std::unordered_map<int, std::unordered_set<int>> &graph)
{
    std::unordered_map<int, int> colours;

    for (auto it = graph.cbegin(); it != graph.cend(); it++)
    {
        if (colours.count(it->first) != 0)
        {
            continue;
        }

        if (dfs(it->first, colours, graph))
        {
            return true;
        }
    }
    return false;
}

bool solve()
{
    int V, E;
    std::cin >> V >> E;

    for (int v = 1; v <= V; v++)
    {
        graph[v];
    }

    int x, y, w;
    for (int e = 0; e < E; e++)
    {
        std::cin >> x >> y >> w;

        graph[x].insert(y);
    }

    bool answer = hasCycle(graph);
    graph.clear();

    return answer;
}

int main()
{
    std::cin.tie(NULL);
    std::ios_base::sync_with_stdio(false);

    int Q;
    std::cin >> Q;

    for (int q = 0; q < Q; q++)
    {
        auto answer = solve() ? "true" : "false";
        std::cout << answer << " ";
    }

    return 0;
}

// second solution with vector
#include <iostream>
#include <vector>
using namespace std;

// 0 = unvisited, 1 = visiting (in recursion stack), 2 = visited (done)
bool dfs(int current, vector<int>& colour, const vector<vector<int>>& graph) {
    colour[current] = 1;

    for (int neighbor : graph[current]) {
        if (colour[neighbor] == 1) {
            return true; // back edge => cycle
        }
        if (colour[neighbor] == 2) {
            continue;
        }
        if (dfs(neighbor, colour, graph)) {
            return true;
        }
    }

    colour[current] = 2;
    return false;
}

bool hasCycle(const vector<vector<int>>& graph) {
    int V = (int)graph.size() - 1;          // защото ползваме 1..V
    vector<int> colour(V + 1, 0);

    for (int v = 1; v <= V; ++v) {
        if (colour[v] != 0) continue;
        if (dfs(v, colour, graph)) return true;
    }
    return false;
}

bool solve() {
    int V, E;
    cin >> V >> E;

    vector<vector<int>> graph(V + 1);      // върхове 1..V

    int x, y, w;
    for (int e = 0; e < E; ++e) {
        cin >> x >> y >> w;
        graph[x].push_back(y);
    }

    return hasCycle(graph);
}

int main() {
    cin.tie(nullptr);
    ios::sync_with_stdio(false);

    int Q;
    cin >> Q;

    for (int q = 0; q < Q; ++q) {
        cout << (solve() ? "true" : "false") << " ";
    }

    return 0;
}