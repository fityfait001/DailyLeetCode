
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = static_cast<int>(nums.size());
        if (n <= 2) return n;

        vector<long long> diff(n, 0);
        for (int i = 1; i < n; ++i) {
            diff[i] = static_cast<long long>(nums[i]) - nums[i - 1];
        }

        // pre[i]: length of longest arithmetic subarray ending at index i
        // suf[i]: length of longest arithmetic subarray starting at index i
        vector<int> pre(n, 2), suf(n, 2);
        pre[0] = 1;
        suf[n - 1] = 1;

        for (int i = 2; i < n; ++i) {
            if (diff[i] == diff[i - 1]) {
                pre[i] = pre[i - 1] + 1;
            }
        }

        for (int i = n - 3; i >= 0; --i) {
            if (diff[i + 1] == diff[i + 2]) {
                suf[i] = suf[i + 1] + 1;
            }
        }

        int ans = max(*max_element(pre.begin(), pre.end()),
                      *max_element(suf.begin(), suf.end()));

        for (int i = 0; i < n; ++i) {
            // Extend right run starting at i + 1 by changing nums[i]
            if (i + 1 < n) {
                ans = max(ans, suf[i + 1] + 1);
            }
            // Extend left run ending at i - 1 by changing nums[i]
            if (i - 1 >= 0) {
                ans = max(ans, pre[i - 1] + 1);
            }
            // Bridge across nums[i] between nums[i - 1] and nums[i + 1]
            if (i > 0 && i < n - 1) {
                long long gap = static_cast<long long>(nums[i + 1]) - nums[i - 1];
                if (gap % 2 == 0) {
                    long long step = gap / 2;
                    int len = 3;
                    if (i - 2 >= 0 && diff[i - 1] == step) {
                        len += pre[i - 1] - 1;
                    }
                    if (i + 2 < n && diff[i + 2] == step) {
                        len += suf[i + 1] - 1;
                    }
                    ans = max(ans, len);
                }
            }
        }

        return ans;
    }
};