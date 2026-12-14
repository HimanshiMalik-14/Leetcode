
class Solution {
public:
    string largestNumber(vector<int>& nums) {

        vector<string> arr;

        // Convert integers into strings
        for(int x : nums) {
            arr.push_back(to_string(x));
        }

        // Custom comparator
        sort(arr.begin(), arr.end(), [](string a, string b) {
            return a + b > b + a;
        });

        // Handle leading zeroes
        if(arr[0] == "0")
            return "0";

        string ans = "";

        for(string s : arr) {
            ans += s;
        }

        return ans;
    }
};
