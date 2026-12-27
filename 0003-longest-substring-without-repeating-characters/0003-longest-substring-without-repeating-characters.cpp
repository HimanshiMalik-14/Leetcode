// class Solution {
// public:
//     int lengthOfLongestSubstring(string s) {
//         unordered_map<char, int> mpp; // stores last index of each character
//     int l = 0, maxLen = 0;

//     for (int r = 0; r < s.size(); r++) {
//         char ch = s[r];
//         if (mpp.find(ch) != mpp.end() && mpp[ch] >= l) {
//             // move l just past the duplicate
//             l = mpp[ch] + 1;
//         }
//         mpp[ch] = r; // update last index of current char
//         maxLen = max(maxLen, r - l + 1);
//     }

//     return maxLen;
// }

    
// };
class Solution{
 public:
       int lengthOfLongestSubstring(string s){
        vector<bool>count(256,0);
        int first=0,second=0,len=0;
        while(second<s.size()){
            while(count[s[second]]){
                count[s[first]]=0;
                first++;
            }
            count[s[second]]=1;
            len=max(len,second-first+1);
            second++;
        }
        return len;
       }
};
