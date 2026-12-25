class Solution {
public:
    long long minCost(vector<int>& nums, int x) {
        int n = nums.size();

        vector<int> mini = nums;

        long long ans = 0;

        for (int v : nums) {
            ans += v;
        }

        long long sum = ans;

        for (int r = 1; r < n; r++) {

            for (int i = 0; i < n; i++) {

                int newCost = nums[(i - r + n) % n];

                if (newCost < mini[i]) {
                    sum -= mini[i];
                    mini[i] = newCost;
                    sum += mini[i];
                }
            }

            ans = min(ans, sum + 1LL * r * x);
        }

        return ans;
    }
};