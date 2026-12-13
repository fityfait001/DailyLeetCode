class Solution {
public:
    int numPrimeArrangements(int n) {
        const int MOD = 1e9+7;

        int prime = 0;

        for(int i = 2; i <= n; i++) {
            bool flag = true;

            for(int j = 2; j*j <= i; j++) {
                if(i%j == 0) {
                    flag = false;
                    break;
                }
            }

            if(flag)
                prime++;
        }

        long long ans = 1;

        for(int i = 1; i <= prime; i++)
            ans = ans*i%MOD;

        for(int i = 1; i <= n-prime; i++)
            ans = ans*i%MOD;

        return ans;
    }
};