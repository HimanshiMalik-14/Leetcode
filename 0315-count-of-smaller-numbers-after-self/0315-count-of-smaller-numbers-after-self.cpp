class Solution {
public:

    vector<int> ans;

    void merge(vector<pair<int, int>>& arr, int low, int mid, int high) {

        vector<pair<int, int>> temp;

        int i = low;
        int j = mid + 1;

        int rightCount = 0;

        while (i <= mid && j <= high) {

            if (arr[j].first < arr[i].first) {

                // Right element is smaller
                rightCount++;

                temp.push_back(arr[j]);
                j++;
            }
            else {

                // All previously selected right elements
                // are smaller than arr[i]
                ans[arr[i].second] += rightCount;

                temp.push_back(arr[i]);
                i++;
            }
        }

        // Remaining left elements
        while (i <= mid) {
            ans[arr[i].second] += rightCount;

            temp.push_back(arr[i]);
            i++;
        }

        // Remaining right elements
        while (j <= high) {
            temp.push_back(arr[j]);
            j++;
        }

        // Copy back
        for (int k = low; k <= high; k++) {
            arr[k] = temp[k - low];
        }
    }


    void mergeSort(vector<pair<int, int>>& arr, int low, int high) {

        if (low >= high)
            return;

        int mid = low + (high - low) / 2;

        mergeSort(arr, low, mid);

        mergeSort(arr, mid + 1, high);

        merge(arr, low, mid, high);
    }


    vector<int> countSmaller(vector<int>& nums) {

        int n = nums.size();

        ans.assign(n, 0);

        vector<pair<int, int>> arr;

        // Store value + original index
        for (int i = 0; i < n; i++) {
            arr.push_back({nums[i], i});
        }

        mergeSort(arr, 0, n - 1);

        return ans;
    }
};