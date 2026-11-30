class Solution {
public:
    int longestPalindrome(string s) {
        unordered_map<char, int> freq;

        // Count frequency of each character
        for (char ch : s) {
            freq[ch]++;
        }

        int length = 0;
        bool hasOdd = false;

        // Calculate the maximum palindrome length
        for (auto it : freq) {
            if (it.second % 2 == 0) {
                length += it.second;
            } else {
                length += it.second - 1; // Use the even part
                hasOdd = true;           // One odd character can be placed in the middle
            }
        }

        if (hasOdd)
            length++;

        return length;
    }
};