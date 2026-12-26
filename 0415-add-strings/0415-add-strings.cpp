// class Solution {
// public:
//     string addStrings(string num1, string num2) {

//         int i = num1.size() - 1;
//         int j = num2.size() - 1;

//         int carry = 0;
//         string ans = "";

//         while(i >= 0 || j >= 0 || carry) {

//             int sum = carry;

//             if(i >= 0) {
//                 sum += num1[i] - '0';
//                 i--;
//             }

//             if(j >= 0) {
//                 sum += num2[j] - '0';
//                 j--;
//             }

//             ans += (sum % 10) + '0';

//             carry = sum / 10;
//         }

//         reverse(ans.begin(), ans.end());

//         return ans;
//     }
// };

class Solution {
public:

    string add(string num1, string num2) {

        string ans;
        int index1 = num1.size() - 1;
        int index2 = num2.size() - 1;

        int sum = 0, carry = 0;

        // Till index2 >= 0
        while(index2 >= 0) {

            sum = (num1[index1] - '0') +
                  (num2[index2] - '0') + carry;

            carry = sum / 10;

            char c = '0' + sum % 10;
            ans += c;

            index2--;
            index1--;
        }

        // Remaining digits of num1
        while(index1 >= 0) {

            sum = (num1[index1] - '0') + carry;

            carry = sum / 10;

            char c = '0' + sum % 10;
            ans += c;

            index1--;
        }

        if(carry)
            ans += '1';

        reverse(ans.begin(), ans.end());

        return ans;
    }

    string addStrings(string num1, string num2) {

        if(num1.size() < num2.size())
            return add(num2, num1);
        else
            return add(num1, num2);
    }
};