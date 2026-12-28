class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if (lights[i] > 0) {
                int mini = max(0, i - lights[i]);
                int maxi = min(n - 1, i + lights[i]);
                diff[mini]++;
                diff[maxi + 1]--;
            }
        }
        vector<bool> visible(n, false);
        int cur = 0;
        for (int i = 0; i < n; i++) {
            cur += diff[i];
            visible[i] = (cur > 0);
        }
        int count = 0;
        for (int i = 0; i < n; i++) {
            if (visible[i]) continue;
            count++;
            int pos = min(n - 1, i + 1);
            for (int j = max(0, pos - 1); j <= min(n - 1, pos + 1); j++) {
                visible[j] = true;
            }
        }
        return count;
    }
};