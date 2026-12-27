class Solution {
public:
    void dfs(int row, int col, vector<vector<bool>>& visited,
             vector<vector<int>>& grid) {

        visited[row][col] = 1;

        int m = grid.size();
        int n = grid[0].size();

        int dx[] = {0, 0, 1, -1};
        int dy[] = {-1, 1, 0, 0};
        for (int k = 0; k < 4; k++) {
            int newrow = row + dx[k];
            int newcol = col + dy[k];
            // for boundary connected land cell
            if (newrow >= 0 && newrow < m && newcol >= 0 && newcol < n &&
                !visited[newrow][newcol] && grid[newrow][newcol] == 1) {

                dfs(newrow, newcol, visited, grid);
            }
            // for inside
        }
    }

public:
    int numEnclaves(vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        int enclaves = 0;

        // First and last row
        for (int j = 0; j < n; j++) {

            if (grid[0][j] == 1 && !visited[0][j]) {
                dfs(0, j, visited, grid);
            }

            if (grid[m - 1][j] == 1 && !visited[m - 1][j]) {
                dfs(m - 1, j, visited, grid);
            }
        }

        // First and last column
        for (int i = 0; i < m; i++) {

            if (grid[i][0] == 1 && !visited[i][0]) {
                dfs(i, 0, visited, grid);
            }

            if (grid[i][n - 1] == 1 && !visited[i][n - 1]) {
                dfs(i, n - 1, visited, grid);
            }
        }

        // Count remaining unvisited land cells
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 1 && !visited[i][j]) {
                    enclaves++;
                }
            }
        }

        return enclaves;
    }
};