class Solution {
public:
    int maxProfit(int n, vector<vector<int>>& edges, vector<int>& score) {
        vector<int> prereq(n, 0);
        for (const auto& e : edges) {
            prereq[e[1]] |= (1 << e[0]);
        }

        int full = 1 << n;
        vector<long long> dp(full, -1);
        dp[0] = 0;

        for (int mask = 0; mask < full; ++mask) {
            if (dp[mask] < 0) continue;
            int pos = __builtin_popcount(static_cast<unsigned int>(mask)) + 1;
            long long base = dp[mask];

            for (int i = 0; i < n; ++i) {
                if ((mask >> i) & 1) continue;
                if ((prereq[i] & mask) != prereq[i]) continue;

                int nxt = mask | (1 << i);
                long long cand = base + 1LL * score[i] * pos;
                if (cand > dp[nxt]) {
                    dp[nxt] = cand;
                }
            }
        }

        return static_cast<int>(dp[full - 1]);
    }
};