
class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> vis(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int left = max(0, i - lights[i]);
                int right= min(n - 1, i + lights[i]);

                vis[left]++;
                vis[right + 1]--;
            }
        }
    int active = 0;
        int count = 0;
        int temp = -1;
        for (int i = 0; i < n; i++) {
            active += vis[i];
            if (i <= temp) {
                continue;
            }
            if (active == 0) {
                count++;

                temp = min(n - 1, i + 2);
            }
        }
        return count;
    }
};
