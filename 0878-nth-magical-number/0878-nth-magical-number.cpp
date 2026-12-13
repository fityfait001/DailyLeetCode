class Solution {
public:
    int nthMagicalNumber(int n, int a, int b) {
        long long mod = 1e9+7;
        long long l = 1, r = 1LL*n*min(a,b);

        long long L = 1LL*a/gcd(a,b)*b;

        while(l < r) {
            long long mid = l+(r-l)/2;

            long long count = mid/a + mid/b - mid/L;

            if(count < n)
                l = mid+1;
            else
                r = mid;
        }

        return l % mod;
    }
};