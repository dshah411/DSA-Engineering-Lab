#include <cassert>
#include <iostream>
#include <queue>
#include <vector>

// All adjacency entries and the start index must be valid vertex indices.
std::vector<int> bfs(const std::vector<std::vector<int>>& graph, int start) {
    std::vector<int> order;
    std::vector<bool> visited(graph.size(), false);
    std::queue<int> waiting;

    visited[start] = true;
    waiting.push(start);
    while (!waiting.empty()) {
        int current = waiting.front();
        waiting.pop();
        order.push_back(current);
        for (int neighbour : graph[current]) {
            if (!visited[neighbour]) {
                visited[neighbour] = true;
                waiting.push(neighbour);
            }
        }
    }
    return order;
}

void dfs(const std::vector<std::vector<int>>& graph, int current,
         std::vector<bool>& visited, std::vector<int>& order) {
    visited[current] = true;
    order.push_back(current);
    for (int neighbour : graph[current]) {
        if (!visited[neighbour]) dfs(graph, neighbour, visited, order);
    }
}

// BFS distances count edges; -1 means unreachable.
std::vector<int> distances(const std::vector<std::vector<int>>& graph, int start) {
    std::vector<int> dist(graph.size(), -1);
    std::queue<int> waiting;
    dist[start] = 0;
    waiting.push(start);

    while (!waiting.empty()) {
        int current = waiting.front();
        waiting.pop();
        for (int neighbour : graph[current]) {
            if (dist[neighbour] == -1) {
                dist[neighbour] = dist[current] + 1;
                waiting.push(neighbour);
            }
        }
    }
    return dist;
}

void print(const char* label, const std::vector<int>& order) {
    std::cout << label << ": ";
    for (int vertex : order) std::cout << static_cast<char>('A' + vertex) << ' ';
    std::cout << '\n';
}

int main() {
    // A=0, B=1, ..., G=6. G is disconnected.
    const std::vector<std::vector<int>> graph = {
        {1, 2}, {0, 3, 4}, {0, 5}, {1}, {1, 5}, {2, 4}, {}
    };
    auto breadth = bfs(graph, 0);
    std::vector<bool> visited(graph.size(), false);
    std::vector<int> depth;
    dfs(graph, 0, visited, depth);

    assert((breadth == std::vector<int>{0, 1, 2, 3, 4, 5}));
    assert((depth == std::vector<int>{0, 1, 3, 4, 5, 2}));
    assert(!visited[6]);
    assert((distances(graph, 0) == std::vector<int>{0, 1, 1, 2, 2, 2, -1}));
    assert((bfs(graph, 6) == std::vector<int>{6}));

    print("BFS", breadth);
    print("DFS", depth);
    std::cout << "Graph checks passed\n";
}
