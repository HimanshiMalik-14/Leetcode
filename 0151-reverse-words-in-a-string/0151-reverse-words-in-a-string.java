
class Solution {
    public String reverseWords(String s) {

        // Remove leading and trailing spaces
        s = s.trim();

        // Split based on one or more spaces
        String[] words = s.split("\\s+");

        StringBuilder sb = new StringBuilder();

        // Traverse from right to left
        for (int i = words.length - 1; i >= 0; i--) {

            sb.append(words[i]);

            if (i != 0) {
                sb.append(" ");
            }
        }

        return sb.toString();
    }
}
