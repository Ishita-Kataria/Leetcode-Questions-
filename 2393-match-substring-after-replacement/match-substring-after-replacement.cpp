
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        bool mp[128][128] = {};

        for (int i = 0; i < 128; i++) {
            mp[i][i] = true;
        }

        for (auto &p : mappings) {
            mp[(unsigned char)p[0]][(unsigned char)p[1]] = true;
        }

        int n = s.size();
        int m = sub.size();

        for (int i = 0; i <= n - m; i++) {
            bool match = true;

            for (int j = 0; j < m; j++) {
                if (!mp[(unsigned char)sub[j]][(unsigned char)s[i+j]]) {
                    match = false;
                    break;
                }
            }

            if (match) return true;
        }

        return false;
    }
};
