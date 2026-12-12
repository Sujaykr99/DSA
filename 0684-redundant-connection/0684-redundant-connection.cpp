class Solution {
public:
    bool isConnected(int u , int v ,  unordered_map<int , bool>&visited,unordered_map<int, list<int>>&adj){

      
    if(u == v) return true;

    visited[u] = true;

    for(auto neighbour : adj[u]) {
        if(!visited[neighbour]) {
            if(isConnected(neighbour, v, visited, adj))
                return true;
        }
    }

    return false;
    }
public:
    vector<int> findRedundantConnection(vector<vector<int>>& edges) {

     // 1. Edge [u,v] lo.
         unordered_map<int, list<int>>adj ;
        for(auto edge : edges) {
    int u = edge[0];
    int v = edge[1];

    unordered_map<int, bool> visited;

    if(isConnected(u, v, visited, adj)) {
        return edge;
    }

    adj[u].push_back(v);
    adj[v].push_back(u);
}
        
            return {};
    }
};