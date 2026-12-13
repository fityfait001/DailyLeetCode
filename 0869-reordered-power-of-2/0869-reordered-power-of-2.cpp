class Solution {
public:
    string getFreq(int n) {
        string s = to_string(n);
        sort(s.begin(), s.end());
        return s;
    }

    bool reorderedPowerOf2(int n) {
        string original = getFreq(n);

        for(int i = 0; i < 31; i++) {
            int x = 1 << i;

            if(getFreq(x) == original)
                return true;
        }

        return false;
    }
};