class Solution {
public:
    double average(vector<int>& salary) {
        int sum = 0;
        int mini = INT_MAX, maxi = INT_MIN;

        for(int x : salary) {
            sum += x;
            mini = min(mini, x);
            maxi = max(maxi, x);
        }

        return (double)(sum-mini-maxi)/(salary.size()-2);
    }
};