
class Solution {
public:
    int minimumSumSubarray(vector<int>& nums, int l, int r) {

        int n = nums.size();

        // Step 1: Build prefix sum
        vector<int> prefix(n + 1, 0);

        for (int i = 0; i < n; i++) {
            prefix[i + 1] = prefix[i] + nums[i];
        }

        int ans = INT_MAX;

        // Step 2: Generate all subarrays
        for (int i = 0; i < n; i++) {

            for (int len = l; len <= r; len++) {

                int j = i + len;

                // Check boundary
                if (j > n) {
                    break;
                }

                // Step 3: Calculate subarray sum
                int sum = prefix[j] - prefix[i];

                // Step 4: Find minimum positive sum
                if (sum > 0) {
                    ans = min(ans, sum);
                }
            }
        }

        // Step 5: Return answer
        return ans == INT_MAX ? -1 : ans;
    }
};
