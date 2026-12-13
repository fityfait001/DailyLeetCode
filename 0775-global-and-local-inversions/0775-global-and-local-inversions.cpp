class Solution {
public:
    bool isIdealPermutation(vector<int>& nums) {
        int mini = INT_MAX;

        for(int i = nums.size()-1; i >= 2; i--) {
            mini = min(mini,nums[i]);

            if(nums[i-2] > mini)
                return false;
        }

        return true;
    }
};