class Solution {
public:
    int lengthOfLastWord(string s) {
        reverse(s.begin(), s.end());

        int count = 0;
        int i = 0;

        // Skip trailing spaces
        while (i < s.length() && s[i] == ' ') {
            i++;
        }

        // Count last word
        while (i < s.length() && s[i] != ' ') {
            count++;
            i++;
        }

        return count;
    }
};