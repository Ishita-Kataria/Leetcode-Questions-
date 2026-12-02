
class Solution {
public:
    vector<int> parent;

    int find(int x) {
        if (parent[x] == x)
            return x;

        return parent[x] = find(parent[x]);
    }

    void unite(int x, int y) {
        int px = find(x);
        int py = find(y);

        if (px != py) {
            parent[px] = py;
        }
    }

    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();

        parent.resize(n);

        for (int i = 0; i < n; i++) {
            parent[i] = i;
        }

        for (auto &p : pairs) {
            unite(p[0], p[1]);
        }

        unordered_map<int, vector<char>> mp;

        for (int i = 0; i < n; i++) {
            mp[find(i)].push_back(s[i]);
        }

        for (auto &it : mp) {
            sort(it.second.begin(), it.second.end(), greater<char>());
        }

        string ans = "";

        for (int i = 0; i < n; i++) {
            int root = find(i);

            ans += mp[root].back();

            mp[root].pop_back();
        }

        return ans;
    }
};
