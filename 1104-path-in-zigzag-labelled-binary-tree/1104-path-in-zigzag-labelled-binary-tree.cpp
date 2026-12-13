class Solution {
public:
    vector<int> pathInZigZagTree(int label) {
        vector<int> ans;

        while(label >= 1) {
            ans.push_back(label);

            int level = log2(label);
            int start = 1 << level;
            int end = (1 << (level+1))-1;

            label = (start+end-label)/2;
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};