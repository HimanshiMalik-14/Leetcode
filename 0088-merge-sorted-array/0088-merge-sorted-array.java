// class Solution {
//     public void merge(int[] nums1, int m, int[] nums2, int n) {
//         int i = m - 1;
//         int j = n - 1;
//         int k = m + n - 1;
//         while (i >= 0 && j >= 0) {
//             if (nums1[i] > nums2[j]) {
//                 nums1[k--] = nums1[i--];
//             } else {
//                 nums1[k--] = nums2[j--];
//             }
//         }
//         while (j >= 0) {
//             nums1[k--] = nums2[j--];
//         }
//     }

        
//     }



class Solution{
    public void merge(int[] nums1, int m, int[] nums2, int n){
  int r1=m-1;
  int r2=nums2.length-1;
  int w=n+m-1;
  while(w>=0){
    if(r1>=0 && r2>=0){
        nums1[w]=nums1[r1]>nums2[r2]?nums1[r1--]:nums2[r2--];
    }
    else if (r1>=0){
        nums1[w]=nums1[r1--];
    }
    else{
        nums1[w]=nums2[r2--];
    }
    w--;
  }


    }
}