class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
        int m=matrix.size();
        int n=matrix[0].size();
        vector<vector<int>> vis(m, vector<int>(n, 0));
        int row=0;
        int col=0;
        int direction=0;
        vector<int>ans;
        int count=0;
        while(count<m*n){
           ans.push_back(matrix[row][col]);
           vis[row][col] = 1;
           count++;
           int nr = row, nc = col;

            if (direction == 0) nc++;
            else if (direction == 1) nr++;
            else if (direction == 2) nc--;
            else if (direction == 3) nr--;

            if (nr < 0 || nr >= m || nc < 0 || nc >= n || vis[nr][nc] == 1) {
                direction = (direction + 1) % 4;
            }
            if (direction == 0) col++;
            else if (direction == 1) row++;
            else if (direction == 2) col--;
            else if (direction == 3) row--;
        }
        return ans;   
    }
};