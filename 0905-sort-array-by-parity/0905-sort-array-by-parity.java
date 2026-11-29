// class Solution {
//     public int[] sortArrayByParity(int[] nums) {

//         int[] ans = new int[nums.length];

//         int start = 0;
//         int end = nums.length - 1;

//         for (int i = 0; i < nums.length; i++) {

//             if (nums[i] % 2 == 0) {
//                 ans[start] = nums[i];
//                 start++;
//             } else {
//                 ans[end] = nums[i];
//                 end--;
//             }
//         }

//         return ans;
//     }
// }

class Solution {
    public int[] sortArrayByParity(int[] nums) {

        int left = 0;
        int right = nums.length - 1;

        while (left < right) {

            // Move left until we find an odd number
            while (left < right && nums[left] % 2 == 0) {
                left++;
            }

            // Move right until we find an even number
            while (left < right && nums[right] % 2 != 0) {
                right--;
            }

            // Swap misplaced elements
            if (left < right) {
                int temp = nums[left];
                nums[left] = nums[right];
                nums[right] = temp;

                left++;
                right--;
            }
        }

        return nums;
    }
}