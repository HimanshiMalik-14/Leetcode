class Solution {
    public int[] rearrangeArray(int[] nums) {
        int n = nums.length;              // use .length in Java
        int[] ans = new int[n];           // declare array in Java

        int posIndex = 0;                 // even positions for positives
        int negIndex = 1;                 // odd positions for negatives

        for (int i = 0; i < n; i++) {
            if (nums[i] < 0) {
                ans[negIndex] = nums[i];  // place negative at odd index
                negIndex += 2;
            } else {
                ans[posIndex] = nums[i];  // place positive at even index
                posIndex += 2;
            }
        }
        return ans;
    }
}
