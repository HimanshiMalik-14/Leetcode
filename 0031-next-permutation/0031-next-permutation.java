// class Solution {
//     public void nextPermutation(int[] nums) {
//         int i = nums.length - 2;

       
//         while (i >= 0 && nums[i] >= nums[i + 1]) {
//             i--;
//         }

       
//         if (i >= 0) {
//             int j = nums.length - 1;
//             while (nums[j] <= nums[i]) {
//                 j--;
//             }
//             swap(nums, i, j);
//         }

//         reverse(nums, i + 1, nums.length - 1);
//     }

//     private void swap(int[] nums, int i, int j) {
//         int temp = nums[i];
//         nums[i] = nums[j];
//         nums[j] = temp;
//     }

    
//     private void reverse(int[] nums, int start, int end) {
//         while (start < end) {
//             swap(nums, start, end);
//             start++;
//             end--;
//         }
//     }
// }

class Solution {
    public void nextPermutation(int[] nums) {
        int n = nums.length;
        
        int i = n - 1;
        // Step 1: Find pivot
        for (; i > 0; i--) {
            if (nums[i] > nums[i - 1]) {
                break;
            }
        }
        
        if (i != 0) {
            int index = i;
            // Step 2: Find successor
            for (int j = n - 1; j >= i; j--) {
                if (nums[j] > nums[i - 1]) {
                    index = j;
                    break;
                }
            }
            // Swap pivot with successor
            int temp = nums[i - 1];
            nums[i - 1] = nums[index];
            nums[index] = temp;
        }
        
        // Step 3: Reverse suffix
        reverse(nums, i, n - 1);
    }
    
    // Helper function to reverse array portion
    private void reverse(int[] nums, int left, int right) {
        while (left < right) {
            int temp = nums[left];
            nums[left] = nums[right];
            nums[right] = temp;
            left++;
            right--;
        }
    }
}