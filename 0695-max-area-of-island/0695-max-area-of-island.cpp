class Solution {
public:
    void dfs(int i,int j,vector<vector<int>>& grid,int &cnt){
        grid[i][j]=0;
        cnt++;
        if(i+1<grid.size() && grid[i+1][j]==1){
            dfs(i+1,j,grid,cnt);  
        }
        if(i-1 >= 0 && grid[i-1][j] == 1) {
            dfs(i-1, j, grid,cnt);
        }
        if(j+1<grid[0].size() && grid[i][j+1]==1){
            dfs(i,j+1,grid,cnt);
        }
        if(j-1 >= 0 && grid[i][j-1] == 1) {
            dfs(i, j-1,grid,cnt);
        }
    }
    int maxAreaOfIsland(vector<vector<int>>& grid) {
        
        int count=0;
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==1){
                    int cnt=0;
                    dfs(i,j,grid,cnt);
                    count=max(count,cnt);
                }
                
            }
        }
        return count;
    }
};