class Solution {
    void dfs(int row, int col, int org, int color, vector<vector<int>>& image, vector<vector<int>>& vis, int delrow[], int delcol[]) {

        vis[row][col] = 1;
        image[row][col] = color;

        for(int i = 0; i < 4; i++) {
            int nrow = row + delrow[i];
            int ncol = col + delcol[i];

            if(nrow >= 0 && nrow < image.size() &&
               ncol >= 0 && ncol < image[0].size() && 
               !vis[nrow][ncol] && image[nrow][ncol] == org) {
                
                dfs(nrow, ncol, org, color, image, vis, delrow, delcol);
            }
        }

    }
public:
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc, int color) {
        int org = image[sr][sc];
        int m = image.size();
        int n = image[0].size();

        vector<vector<int>> vis(m, vector<int>(n, 0));

        int delrow[] = {0, 1, 0, -1};
        int delcol[] = {1, 0, -1, 0};

        dfs(sr, sc, org, color, image, vis, delrow, delcol);

        return image;
    }
};