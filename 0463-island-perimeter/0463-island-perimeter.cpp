class Solution {
public:
    int islandPerimeter(vector<vector<int>>& grid) {

        int perimeter = 0;
        int m = grid.size();
        int n = grid[0].size();

        for (int i = 0; i < grid.size(); i++) {
            for (int j = 0; j < grid[0].size(); j++) {

                if (grid[i][j] == 1) {

                    perimeter = perimeter + 4;
                    int dx[] = {0, 0, -1, 1};
                    int dy[] = {-1, 1, 0, 0};

                    for (int k = 0; k < 4; k++) {
                        int newrow = i + dx[k];
                        int newcol = j + dy[k];

                        if (newrow < m && newrow >= 0 && newcol < n &&
                            newcol >= 0 && grid[newrow][newcol] == 1) {
                            perimeter--;
                        }
                    }
                }
            }
        }

        return perimeter;
    }
};