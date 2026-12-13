class Solution {
public:
    int maxAbsValExpr(vector<int>& arr1, vector<int>& arr2) {
        int ans = 0;

        for(int s1 : {-1,1}) {
            for(int s2 : {-1,1}) {
                int mini = INT_MAX;
                int maxi = INT_MIN;

                for(int i = 0; i < arr1.size(); i++) {
                    int val = s1*arr1[i] + s2*arr2[i] + i;

                    mini = min(mini,val);
                    maxi = max(maxi,val);
                }

                ans = max(ans,maxi-mini);
            }
        }

        return ans;
    }
};