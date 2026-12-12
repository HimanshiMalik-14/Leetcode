class Solution {
public:
    bool arrayStringsAreEqual(vector<string>& word1, vector<string>& word2) {
        int i = 0, j = 0; // indices for word1 and word2 arrays
        int p1 = 0, p2 = 0; // indices inside each string

        while (i < word1.size() && j < word2.size()) {
            if (word1[i][p1] != word2[j][p2]) return false;

            // move pointers
            p1++;
            p2++;

            // if we reach end of word1[i], move to next string
            if (p1 == word1[i].size()) {
                i++;
                p1 = 0;
            }

            // if we reach end of word2[j], move to next string
            if (p2 == word2[j].size()) {
                j++;
                p2 = 0;
            }
        }

        // both must finish at the same time
        return i == word1.size() && j == word2.size();
    }
};
