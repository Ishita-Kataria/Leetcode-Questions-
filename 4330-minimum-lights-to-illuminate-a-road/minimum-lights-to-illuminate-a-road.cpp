class Solution {
public:
    int minLights(vector<int>& lights) {

        int n = lights.size();
        vector<int> diff(n + 1, 0);

        // Mark coverage of existing bulbs
        for (int i = 0; i < n; i++) {

            if (lights[i] > 0) {

                int l = max(0, i - lights[i]);
                int r = min(n - 1, i + lights[i]);

                diff[l]++;
                diff[r + 1]--;
            }
        }

        int count = 0;
        int ans = 0;

        // Traverse from left to right
        for (int i = 0; i < n; i++) {

            count += diff[i];

            if (count == 0) {

                ans++;

                // Place additional bulb at i+1 if possible
                int pos = min(i + 1, n - 1);

                int r = min(n - 1, pos + 1);

                // New bulb covers current position onwards
                count++;

                // Remove its coverage after r
                diff[r + 1]--;
            }
        }

        return ans;
    }
};