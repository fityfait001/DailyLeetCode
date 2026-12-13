class Solution {
public:
    int nthSuperUglyNumber(int n, vector<int>& primes) {
        vector<int> dp(n, 1);
        int m = primes.size();

        vector<int> idx(m, 0);

        for(int i = 1; i < n; i++) {
            long long mini = LLONG_MAX;

            for(int j = 0; j < m; j++) {
                mini = min(mini, 1LL*dp[idx[j]]*primes[j]);
            }

            dp[i] = mini;

            for(int j = 0; j < m; j++) {
                if(1LL*dp[idx[j]]*primes[j] == mini)
                    idx[j]++;
            }
        }

        return dp[n-1];
    }
};