// public class Solution {
//     public int[] productExceptSelf(int[] nums) {
//         int n = nums.length;
//         int[] answer = new int[n];

//         // Step 1: Compute prefix products
//         int prefix = 1;
//         for (int i = 0; i < n; i++) {
//             answer[i] = prefix;
//             prefix *= nums[i];
//         }

//         // Step 2: Multiply with suffix products
//         int suffix = 1;
//         for (int i = n - 1; i >= 0; i--) {
//             answer[i] *= suffix;
//             suffix *= nums[i];
//         }

//         return answer;
//     }
// }
 public class Solution {
     public int[] productExceptSelf(int[] nums){
        //ARRAY TO store all left/right multiplications
        int[] left=new int[nums.length];
        int[] right=new int[nums.length];
        left[0]=1;
        for(int i=1;i<nums.length;i++){
            left[i]=left[i-1]*nums[i-1];
        }
        right[nums.length-1]=1;
        for(int i=nums.length-2;i>-1;i--){
right[i]=right[i+1]*nums[i+1];
        }
int[] ans=new int[nums.length];
for(int i=0;i<nums.length;i++){
    ans[i]=left[i]*right[i];
}
return ans;
     }
 }