class Solution {
public:
    void dfs(int node, unordered_map<int, bool>& visited,
             vector<vector<int>>& isConnected) {

        visited[node] = true;
        for (int j = 0; j < isConnected.size(); j++) {

            if (!visited[j] && isConnected[node][j] == 1) {

                dfs(j, visited, isConnected);
            }
        }
    };

public:
    int findCircleNum(vector<vector<int>>& isConnected) {

        unordered_map<int, bool> visited;
        int count = 0;
        for (int i = 0; i < isConnected.size(); i++) {

            if (!visited[i]) {

                dfs(i, visited, isConnected);

                count++;
            }
        }

        return count;
    }
};