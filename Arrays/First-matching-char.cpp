class Solution {
public:
    int firstMatchingIndex(string s) {
        int n = s.size();
        int i = 0;
        if (n == 1)
            return 0;
        if (n == 0)
            return -1;
        while (i < n / 2 && s[i] != s[n - i - 1]) {
            i++;
        }
        if (s[i] == s[n - i - 1])
            return i;
        else
            return -1;
    }
};