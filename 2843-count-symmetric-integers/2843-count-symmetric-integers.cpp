class Solution {
public:
    int countSymmetricIntegers(int low, int high) {

        int count = 0;

        for (int i = low; i <= high; i++) {

            string s = to_string(i);

            int n = s.size();

            // Odd number of digits cannot be symmetric
            if (n % 2 != 0)
                continue;

            int sum1 = 0;
            int sum2 = 0;

            // Sum of first half
            for (int j = 0; j < n / 2; j++) {
                sum1 += s[j] - '0';
            }

            // Sum of second half
            for (int j = n / 2; j < n; j++) {
                sum2 += s[j] - '0';
            }

            if (sum1 == sum2) {
                count++;
            }
        }

        return count;
    }
};