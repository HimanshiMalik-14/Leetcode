
class Solution {
    public String reversePrefix(String word, char ch) {

        char[] arr = word.toCharArray();

        int j = -1;

        // Find first occurrence of ch
        for (int i = 0; i < arr.length; i++) {
            if (arr[i] == ch) {
                j = i;
                break;
            }
        }

        // If character is not present
        if (j == -1) {
            return word;
        }

        // Reverse the prefix
        int i = 0;

        while (i < j) {

            char temp = arr[i];
            arr[i] = arr[j];
            arr[j] = temp;

            i++;
            j--;
        }

        return new String(arr);
    }
}
