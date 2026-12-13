class Solution {
public:
    string fractionToDecimal(int numerator, int denominator) {
        if(numerator == 0) return "0";

        string ans = "";

        if((numerator < 0) ^ (denominator < 0))
            ans += "-";

        long long a = abs((long long)numerator);
        long long b = abs((long long)denominator);

        ans += to_string(a / b);
        long long rem = a % b;

        if(rem == 0) return ans;

        ans += ".";

        unordered_map<long long,int> mp;

        while(rem) {
            if(mp.count(rem)) {
                ans.insert(mp[rem], "(");
                ans += ")";
                break;
            }

            mp[rem] = ans.size();

            rem *= 10;
            ans += to_string(rem / b);
            rem %= b;
        }

        return ans;
    }
};