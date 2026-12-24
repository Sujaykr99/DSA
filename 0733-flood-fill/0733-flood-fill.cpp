class Solution {
public:
    void dfs(int row, int col, vector<vector<int>>& image,
             int oldcolor, int color) {

        int m = image.size();
        int n = image[0].size();

        image[row][col] = color;

        int dx[] = {0, 0, -1, 1};
        int dy[] = {-1, 1, 0, 0};

        for (int k = 0; k < 4; k++) {

            int newrow = row + dx[k];
            int newcol = col + dy[k];

            if (newrow >= 0 && newrow < m &&
                newcol >= 0 && newcol < n &&
                image[newrow][newcol] == oldcolor) {

                dfs(newrow, newcol, image, oldcolor, color);
            }
        }
    }

    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int color) {

        int oldcolor = image[sr][sc];

        if (oldcolor == color)
            return image;

        dfs(sr, sc, image, oldcolor, color);

        return image;
    }
};