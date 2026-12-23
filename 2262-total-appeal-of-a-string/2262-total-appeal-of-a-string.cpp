class Solution {
public:
    long long appealSum(string s) {
        long long last[26];
        fill(begin(last), end(last), -1);
        long long cur = 0, ans = 0;
        for (int i = 0; i < (int)s.size(); ++i) {
            int c = s[i] - 'a';
            cur += i - last[c];
            last[c] = i;
            ans += cur;
        }
        return ans;
    }
};