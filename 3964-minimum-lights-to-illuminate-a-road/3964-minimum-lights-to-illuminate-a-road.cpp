class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0);
        for (int i = 0; i < n; i++) {
            if(lights[i] > 0){
                int left = max(0, i - lights[i]);
                int right = min(n - 1, i + lights[i]);
                diff[left]++;
                diff[right + 1]--;
            }
        }
        int ans = 0;
        int active = 0;
        int coverage = 0;
        for (int ind = 0; ind < n; ind++){
            active += diff[ind];
            if (active > 0 or ind < coverage) {
                continue;
            }
            ans++;
            coverage = ind+3;
        }
        return ans;
    }
};