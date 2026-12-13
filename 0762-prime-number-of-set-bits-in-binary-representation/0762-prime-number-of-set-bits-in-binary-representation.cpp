class Solution {
public:
    int countPrimeSetBits(int left, int right) {
        int ans = 0;

        for(int i = left; i <= right; i++) {
            int cnt = __builtin_popcount(i);

            bool prime = true;

            if(cnt <= 1) prime = false;

            for(int j = 2; j * j <= cnt; j++) {
                if(cnt % j == 0) {
                    prime = false;
                    break;
                }
            }

            if(prime) ans++;
        }

        return ans;
    }
};