class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        for (int i = 0; i < nums.size(); i++) {
            nums[i] = abs(nums[i]);
        }
        long long maxi=*max_element(nums.begin(),nums.end());
        int i=0;
        for(auto it:nums){
            if(it==maxi){
                break;
            }
            i++;
        }
        nums.erase(nums.begin() + i);
        long long maxi2=*max_element(nums.begin(),nums.end());
        if(n>=3){
            return abs(maxi*maxi2*pow(10,5));
        }
        return 0;
    }
};