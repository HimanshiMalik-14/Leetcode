class Solution {
public:

    double findMedianSortedArrays(vector<int>& nums1,
                                  vector<int>& nums2) {

        // Always binary search on smaller array
        if(nums1.size() > nums2.size()) {
            return findMedianSortedArrays(nums2, nums1);
        }

        int n = nums1.size();
        int m = nums2.size();

        int low = 0;
        int high = n;

        int left = (n + m + 1) / 2;

        while(low <= high) {

            int cut1 = low + (high - low) / 2;

            int cut2 = left - cut1;

            int left1 = (cut1 == 0)
                        ? INT_MIN
                        : nums1[cut1 - 1];

            int right1 = (cut1 == n)
                         ? INT_MAX
                         : nums1[cut1];

            int left2 = (cut2 == 0)
                        ? INT_MIN
                        : nums2[cut2 - 1];

            int right2 = (cut2 == m)
                         ? INT_MAX
                         : nums2[cut2];


            // Correct partition
            if(left1 <= right2 && left2 <= right1) {

                // Total number of elements is odd
                if((n + m) % 2 == 1) {

                    return max(left1, left2);
                }

                // Total number of elements is even
                return (max(left1, left2)
                        + min(right1, right2)) / 2.0;
            }

            // We have taken too many elements from nums1
            else if(left1 > right2) {

                high = cut1 - 1;
            }

            // We need to take more elements from nums1
            else {

                low = cut1 + 1;
            }
        }

        return 0.0;
    }
};