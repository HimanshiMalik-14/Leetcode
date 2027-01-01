// class Solution {
// public:
//     bool validPalindrome(string s) {
//         int l = 0, r = s.size() - 1;
//         while (l < r) {
//             if (s[l] != s[r]) {
//                 // Try skipping either left or right character
//                 return isPalindrome(s, l + 1, r) || isPalindrome(s, l, r - 1);
//             }
//             l++;
//             r--;
//         }
//         return true;
//     }

// private:
//     bool isPalindrome(const string& s, int l, int r) {
//         while (l < r) {
//             if (s[l++] != s[r--]) return false;
//         }
//         return true;
//     }
// };

class Solution {
public:

    bool checkPalindrome(string &s, int left, int right) {

        while (left < right) {

            if (s[left] != s[right])
                return false;

            left++;
            right--;
        }

        return true;
    }

    bool validPalindrome(string s) {

        int left = 0;
        int right = s.size() - 1;

        while (left < right) {

            if (s[left] != s[right]) {

                return checkPalindrome(s, left + 1, right) ||
                       checkPalindrome(s, left, right - 1);
            }

            left++;
            right--;
        }

        return true;
    }
};