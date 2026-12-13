class Solution {
public:
    int numRabbits(vector<int>& answers) {
        unordered_map<int,int> mp;

        for(int x : answers)
            mp[x]++;

        int ans = 0;

        for(auto it : mp) {
            int group = it.first+1;
            int count = it.second;

            ans += ((count+group-1)/group)*group;
        }

        return ans;
    }
};