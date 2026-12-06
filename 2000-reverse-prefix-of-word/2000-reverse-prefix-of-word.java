
// class Solution {
//     public String reversePrefix(String word, char ch) {

//         char[] arr = word.toCharArray();

//         int j = -1;

//         // Find first occurrence of ch
//         for (int i = 0; i < arr.length; i++) {
//             if (arr[i] == ch) {
//                 j = i;
//                 break;
//             }
//         }

//         // If character is not present
//         if (j == -1) {
//             return word;
//         }

//         // Reverse the prefix
//         int i = 0;

//         while (i < j) {

//             char temp = arr[i];
//             arr[i] = arr[j];
//             arr[j] = temp;

//             i++;
//             j--;
//         }

//         return new String(arr);
//     }
// }


import java.util.*;

class Solution {
    public String reversePrefix(String word, char ch) {

        Stack<Character> st = new Stack<>();

        StringBuilder sb = new StringBuilder();

        int i = 0;

        // Push characters until ch is found
        while (i < word.length()) {

            st.push(word.charAt(i));

            if (word.charAt(i) == ch) {
                break;
            }

            i++;
        }

        // If ch is not found
        if (i == word.length()) {
            return word;
        }

        // Pop characters to reverse the prefix
        while (!st.isEmpty()) {
            sb.append(st.pop());
        }

        // Append remaining characters
        sb.append(word.substring(i + 1));

        return sb.toString();
    }
}
