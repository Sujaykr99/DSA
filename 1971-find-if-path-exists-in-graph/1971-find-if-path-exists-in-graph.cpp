class Solution {
public:
    bool validPath(int n, vector<vector<int>>& edges, int source,
                   int destination) {
        unordered_map<int, list<int>> adj;
        for (int i = 0; i < edges.size(); i++) {
            int u = edges[i][0];
            int v = edges[i][1];

            adj[u].push_back(v);
            adj[v].push_back(u);
        }

        unordered_map<int, bool> visited;
        queue<int> pq;

        pq.push(source);
        visited[source] = true;

        while (!pq.empty()) {
            int front = pq.front();
            pq.pop();

            if (front == destination)
                return true;

            for (auto neighbour : adj[front]) {
                if (!visited[neighbour]) {
                    visited[neighbour] = true;
                    pq.push(neighbour);
                }
            }
        }
        return false;
    }
};