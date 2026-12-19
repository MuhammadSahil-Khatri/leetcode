class Solution {
public:
    void dfs(vector<vector<int>>& image, int i, int j, int color,
             int oldColor) {
        if (i < 0 || j < 0 || i >= image.size() || j >= image[0].size() ||
            image[i][j] == color || image[i][j] != oldColor) {
            return;
        }

        image[i][j] = color;
        dfs(image, i - 1, j, color, oldColor);
        dfs(image, i + 1, j, color, oldColor);
        dfs(image, i, j - 1, color, oldColor);
        dfs(image, i, j + 1, color, oldColor);
    }
    vector<vector<int>> floodFill(vector<vector<int>>& image, int sr, int sc,
                                  int color) {
        dfs(image, sr, sc, color, image[sr][sc]);

        return image;
    }
};