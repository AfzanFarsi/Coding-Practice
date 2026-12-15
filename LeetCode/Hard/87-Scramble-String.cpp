class Solution {
public:
    int dp[31][31][31];

    bool solve(string &s1, string &s2, int i, int j, int len) {
        if (s1.substr(i, len) == s2.substr(j, len))
            return true;

        if (len == 1)
            return false;

        if (dp[i][j][len] != -1)
            return dp[i][j][len];

        for (int k = 1; k < len; k++) {

            // Without swapping
            bool a = solve(s1, s2, i, j, k);
            bool b = solve(s1, s2, i + k, j + k, len - k);

            if (a && b)
                return dp[i][j][len] = true;

            // With swapping
            bool c = solve(s1, s2, i, j + len - k, k);
            bool d = solve(s1, s2, i + k, j, len - k);

            if (c && d)
                return dp[i][j][len] = true;
        }

        return dp[i][j][len] = false;
    }

    bool isScramble(string s1, string s2) {
        memset(dp, -1, sizeof(dp));

        return solve(s1, s2, 0, 0, s1.length());
    }
};
