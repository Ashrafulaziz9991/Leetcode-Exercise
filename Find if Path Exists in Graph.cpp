// https://leetcode.com/problems/find-if-path-exists-in-graph/description/



/*
#include <bits/stdc++.h>
using namespace std;

bool DFS(int node,
         int destination,
         const vector<vector<int>>& edges,
         vector<bool>& visited,
         vector<int>& path)
{
    visited[node] = true;
    path.push_back(node);

    if (node == destination) {
        return true;
    }

    for (int adjacentNode : edges[node]) {
        if (!visited[adjacentNode] &&
            DFS(adjacentNode, destination, edges, visited, path)) {
            return true;
        }
    }

    path.pop_back();
    return false;
}

int main()
{
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    int n, edgeCount;
    cin >> n >> edgeCount;

    vector<vector<int>> edges(n);

    for (int i = 0; i < edgeCount; ++i) {
        int u, v;
        cin >> u >> v;

        if (u < 0 || u >= n || v < 0 || v >= n) {
            cout << "Invalid edge";
            return 0;
        }

        // Add both directions because the graph is undirected.
        edges[u].push_back(v);
        edges[v].push_back(u);
    }

    int source, destination;
    cin >> source >> destination;

    if (source < 0 || source >= n || destination < 0 || destination >= n) {
        cout << "Invalid source or destination";
        return 0;
    }

    vector<bool> visited(n, false);
    vector<int> path;

    if (DFS(source, destination, edges, visited, path)) {
        cout << "Path: ";
        for (int i = 0; i < static_cast<int>(path.size()); ++i) {
            if (i > 0) {
                cout << " -> ";
            }
            cout << path[i];
        }
    } else {
        cout << "No Path Exist";
    }

    return 0;
}
*/


class Solution {
public:
    void DFS(int node, vector<vector<int>>& edges, vector<int>& visited) {
        visited[node] = 1;
        for (int adj_node : edges[node]) {
            if (visited[adj_node] == 0) {
                DFS(adj_node, edges, visited);
            }
        }
    }

    bool validPath(int n, vector<vector<int>>& edges, int source,
                   int destination) {
         vector<vector<int>> adj_list(n);

        for (auto edge : edges) {
            int u = edge[0];
            int v = edge[1];

            adj_list[u].push_back(v);
            adj_list[v].push_back(u);
        }
        vector<int> visited(n, 0);
        DFS(source, adj_list, visited);

        if (visited[destination] == 0)
            return false;
        return true;
    }
};