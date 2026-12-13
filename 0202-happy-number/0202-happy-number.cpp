class Solution {
public:
    int getSum(int n) {
        int sum = 0;

        while(n > 0) {
            int d = n % 10;
            sum += d*d;
            n /= 10;
        }

        return sum;
    }

    bool isHappy(int n) {
        unordered_set<int> st;

        while(n != 1 && !st.count(n)) {
            st.insert(n);
            n = getSum(n);
        }

        return n == 1;
    }
};