// https://leetcode.com/problems/maximum-number-of-vowels-in-a-substring-of-given-length/description/

class Solution {
public:
    bool is_vowel(char c) {
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            return true;
        return false;
    }
    int maxVowels(string s, int k) {
        int n = s.size(), mx = 0, count = 0;

        for (int i = 0; i < k; i++) {
            if (is_vowel(s[i]))
                count++;
        }
        mx = count;
        for (int i = k; i < n; i++) {
            if (is_vowel(s[i]))
                count++;
            if (is_vowel(s[i - k]))
                count--;
            mx = max(mx, count);
        }
        return mx;
    }
};