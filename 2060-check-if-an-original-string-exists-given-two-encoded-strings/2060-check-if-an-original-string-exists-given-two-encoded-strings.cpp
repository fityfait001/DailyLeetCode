class Solution {
public:
    bool possiblyEquals(string s1, string s2) {
        int n = s1.size(), m = s2.size();
        unordered_map<long long, bool> memo;

        auto key = [&](int i, int j, int diff) -> long long {
            return (static_cast<long long>(i) << 26) |
                   (static_cast<long long>(j) << 18) |
                   static_cast<long long>(diff + 4096);
        };

        auto sumsAt = [&](const string& s, int pos) -> vector<int> {
            int sz = s.size(), end = pos;
            while (end < sz && isdigit(s[end])) ++end;

            unordered_set<int> sums;
            auto gen = [&](auto& self, int idx, int acc) -> void {
                if (idx == end) {
                    sums.insert(acc);
                    return;
                }
                int cur = 0;
                for (int k = idx; k < end && k < idx + 3; ++k) {
                    cur = cur * 10 + (s[k] - '0');
                    self(self, k + 1, acc + cur);
                }
            };

            gen(gen, pos, 0);
            return vector<int>(sums.begin(), sums.end());
        };

        auto dfs = [&](auto& self, int i, int j, int diff) -> bool {
            if (i == n && j == m) return diff == 0;

            long long k = key(i, j, diff);
            if (auto it = memo.find(k); it != memo.end()) return it->second;

            bool ans = false;

            if (diff > 0) {
                if (j < m) {
                    if (isdigit(s2[j])) {
                        int nxt = j;
                        while (nxt < m && isdigit(s2[nxt])) ++nxt;
                        for (int val : sumsAt(s2, j)) {
                            if (self(self, i, nxt, diff - val)) {
                                ans = true;
                                break;
                            }
                        }
                    } else {
                        ans = self(self, i, j + 1, diff - 1);
                    }
                }
            } else if (diff < 0) {
                if (i < n) {
                    if (isdigit(s1[i])) {
                        int nxt = i;
                        while (nxt < n && isdigit(s1[nxt])) ++nxt;
                        for (int val : sumsAt(s1, i)) {
                            if (self(self, nxt, j, diff + val)) {
                                ans = true;
                                break;
                            }
                        }
                    } else {
                        ans = self(self, i + 1, j, diff + 1);
                    }
                }
            } else {
                if (i < n && j < m && isalpha(s1[i]) && isalpha(s2[j])) {
                    ans = (s1[i] == s2[j]) && self(self, i + 1, j + 1, 0);
                } else {
                    if (i < n && isdigit(s1[i])) {
                        int nxt = i;
                        while (nxt < n && isdigit(s1[nxt])) ++nxt;
                        for (int val : sumsAt(s1, i)) {
                            if (self(self, nxt, j, val)) {
                                ans = true;
                                break;
                            }
                        }
                    }
                    if (!ans && j < m && isdigit(s2[j])) {
                        int nxt = j;
                        while (nxt < m && isdigit(s2[nxt])) ++nxt;
                        for (int val : sumsAt(s2, j)) {
                            if (self(self, i, nxt, -val)) {
                                ans = true;
                                break;
                            }
                        }
                    }
                }
            }

            return memo[k] = ans;
        };

        return dfs(dfs, 0, 0, 0);
    }
};