
class Solution {
public:
    vector<int> singleNumber(vector<int>& nums) {

        // Step 1: XOR all numbers
        long long xr = 0;

        for (int num : nums) {
            xr = xr ^ num;
        }

        // Step 2: Find the rightmost set bit
        long long bit = xr & (-xr);

        // Step 3: Divide numbers into two groups
        int num1 = 0;
        int num2 = 0;

        for (int num : nums) {

            if (num & bit) {
                num1 = num1 ^ num;
            }
            else {
                num2 = num2 ^ num;
            }
        }

        return {num1, num2};
    }
};
