// Example 1:

// Input: s = "the sky is blue"
// Output: "blue is sky the"
// Example 2:

// Input: s = "  hello world  "
// Output: "world hello"
// Explanation: Your reversed string should not contain leading or trailing spaces.
// Example 3:

// Input: s = "a good   example"
// Output: "example good a"
// Explanation: You need to reduce multiple spaces between two words to a single space in the reversed string.

class Solution {
public:
    string reverseWords(string s) {
        string ans = "";
        int i = s.length() - 1;

        while(i >= 0) {

            if(s[i] == ' ') {
                i--;
                continue;
            }

            string word = "";

            while(i >= 0 && s[i] != ' ') {
                word = s[i]+word;
                i--;
            }

            if(ans != "") {
                ans += " ";
            }

            ans += word;
        }

        return ans;
    }
};