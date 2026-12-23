class Solution {
public:
    int dfs(int row, int col, vector<vector<bool>>& visited,
             vector<vector<int>>& grid) {

        int m = grid.size();
        int n = grid[0].size();

        visited[row][col] = true;
        int dx[] = {-1, 1, 0, 0};
        int dy[] = {0, 0, -1, 1};

        int cnt = 1;

        for (int k = 0; k < 4; k++) {
            int newRow = row + dx[k];
            int newCol = col + dy[k];

            if (newRow >= 0 && newRow < m && newCol >= 0 && newCol < n &&
                grid[newRow][newCol] == 1 && !visited[newRow][newCol]) {

                 cnt += dfs(newRow, newCol, visited, grid);
               
            }
        }
        return cnt ;
    };
public:
    int maxAreaOfIsland(vector<vector<int>>& grid) {

        
        int m = grid.size();
        int n = grid[0].size();

        vector<vector<bool>> visited(m, vector<bool>(n, false));

        int Maxisland = 0;
        int cnt = 0 ; 
        for (int i = 0; i < m; i++) {
            for (int j = 0; j < n; j++) {

                if (grid[i][j] == 1 && !visited[i][j]) {
                     
                    Maxisland = max(Maxisland , dfs(i, j, visited, grid)) ;
                }
            }
        }

        return Maxisland;
        
    }
};