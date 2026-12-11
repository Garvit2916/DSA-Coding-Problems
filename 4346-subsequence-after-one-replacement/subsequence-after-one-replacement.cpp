class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        int n = s.size(), m = t.size();

        if (n > m) return false;

        int i = 0, j = 0;

        for (char c : t) {
            // Match using at most one replacement
            if (j < n && s[j] == c)
                j++;

            // Use the replacement at the current position
            if (i < n)
                j = max(j, i + 1);

            // Match without any replacement
            if (i < n && s[i] == c)
                i++;

            if (j == n)
                return true;
        }

        return false;
    }
};