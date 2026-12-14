
class Solution {
public:
    int countPyramids(vector<vector<int>>& grid) {
        int count=0;
        int n=grid.size();
        int m=grid[0].size();

        // Downward pyramids
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==0){
                    continue;
                }

                int level=1;

                while(i+level<n && j-level>=0 && j+level<m){
                    bool valid =true;

                    for(int k=j-level;k<=j+level;k++){
                        if(grid[i+level][k]==0){
                            valid=false;
                            break;
                        }
                    }

                    if(valid==false){
                        break;
                    }

                    count++;
                    level++;
                }
            }
        }

        // Upward pyramids
        for(int i=0;i<grid.size();i++){
            for(int j=0;j<grid[0].size();j++){
                if(grid[i][j]==0){
                    continue;
                }

                int level=1;

                while(i-level>=0 && j-level>=0 && j+level<m){
                    bool valid =true;

                    for(int k=j-level;k<=j+level;k++){
                        if(grid[i-level][k]==0){
                            valid=false;
                            break;
                        }
                    }

                    if(valid==false){
                        break;
                    }

                    count++;
                    level++;
                }
            }
        }

        return count;
    }
};
