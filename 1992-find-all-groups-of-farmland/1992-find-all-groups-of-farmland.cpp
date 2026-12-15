class Solution {
public:
    void dfs(int i,int j,int &r,int &c,vector<vector<int>>&land){
        land[i][j]=0;
        r=max(i,r);
        c=max(j,c);
        if(i+1<land.size() && land[i+1][j]==1){
            dfs(i+1,j,r,c,land);
        }
        if(j+1<land[0].size() && land[i][j+1]==1){
            dfs(i,j+1,r,c,land);
        }
        
    }
    vector<vector<int>> findFarmland(vector<vector<int>>& land) {
        int n=land.size();
        int m=land[0].size();
        vector<vector<int>> ans;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(land[i][j]==1){
                    int r=i;
                    int c=j;

                    dfs(i,j,r,c,land);

                    ans.push_back({i,j,r,c});
                }
            }
        }
        return ans;
    }
};