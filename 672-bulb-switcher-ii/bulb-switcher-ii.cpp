class Solution {
public:
    int flipLights(int n, int presses) {

        if (presses == 0) return 1;

        n = min(n, 6);

        queue<pair<string, int>> q;
        set<pair<string, int>> visited;

        string start(n, '1');

        q.push({start, 0});
        visited.insert({start, 0});

        set<string> ans;

        while (!q.empty()) {

            auto [s, p] = q.front();
            q.pop();

            if (p == presses) {
                ans.insert(s);
                continue;
            }

            for (int b = 0; b < 4; b++) {

                string t = s;

                for (int i = 0; i < n; i++) {

                    bool flip = false;

                    if (b == 0) flip = true;
                    else if (b == 1 && (i + 1) % 2 == 0) flip = true;
                    else if (b == 2 && (i + 1) % 2 == 1) flip = true;
                    else if (b == 3 && i % 3 == 0) flip = true;

                    if (flip)
                        t[i] = (t[i] == '1') ? '0' : '1';
                }

                if (!visited.count({t, p + 1})) {
                    visited.insert({t, p + 1});
                    q.push({t, p + 1});
                }
            }
        }

        return ans.size();
    }
};