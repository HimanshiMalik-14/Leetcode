
class Solution {
public:
    int waysToMakeFair(vector<int>& nums) {
        int totalEven = 0;
        int totalOdd = 0;

        int n = nums.size();

        // Calculate total sums at even and odd indices
        for (int i = 0; i < n; i++) {
            if (i % 2 == 0)
                totalEven += nums[i];
            else
                totalOdd += nums[i];
        }

        int leftEven = 0;
        int leftOdd = 0;
        int count = 0;

        for (int i = 0; i < n; i++) {

            // Calculate sums on the right side
            int rightEven = totalEven - leftEven;
            int rightOdd = totalOdd - leftOdd;

            // Remove current element from its respective sum
            if (i % 2 == 0)
                rightEven -= nums[i];
            else
                rightOdd -= nums[i];

            // After deletion, right-side indices change parity
            int newEven = leftEven + rightOdd;
            int newOdd = leftOdd + rightEven;

            if (newEven == newOdd)
                count++;

            // Add current element to the left side
            if (i % 2 == 0)
                leftEven += nums[i];
            else
                leftOdd += nums[i];
        }

        return count;
    }
};
