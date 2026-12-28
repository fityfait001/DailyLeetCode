class Solution {
public:
    int maximumWealth(vector<vector<int>>& accounts) {
        int m=accounts.size();
        int n=accounts[0].size();
        int ans=0;
        int target=0;
        for(int i=0;i<m;i++){
            ans=0;
            for(int j=0;j<n;j++){
                ans+=accounts[i][j];
            }
            target=max(target,ans);
        }
        return target;
    }
};