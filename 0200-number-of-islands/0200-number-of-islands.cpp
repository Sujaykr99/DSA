class Solution {
public:
    void dfs(int row, int col, vector<vector<bool>>& visited,
             vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        visited[row][col] = true;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        for (int k = 0; k < 4; k++) {
            int newRow = row + dx[k];
            int newCol = col + dy[k];

            if (newRow >= 0 && newRow < m && newCol >= 0 && newCol < n &&
                grid[newRow][newCol] == '1' && !visited[newRow][newCol]) {

                dfs(newRow, newCol, visited, grid);
            }
        }
    }

public:
    int numIslands(vector<vector<char>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        int island = 0;
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == '1' && !visited[i][j]) {
                    dfs(i, j, visited, grid);
                    island++;
                }
            }
        }
        return island;
    }
};