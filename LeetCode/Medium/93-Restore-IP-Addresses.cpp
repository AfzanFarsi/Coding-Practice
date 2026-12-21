class Solution {
public:
    vector<string> ans;

    void solve(string &s, int index, int count, string current) {

        // Four parts completed
        if (count == 4) {
            if (index == s.length()) {
                current.pop_back();
                ans.push_back(current);
            }
            return;
        }

        // Try 1, 2 or 3 digits
        for (int len = 1; len <= 3; len++) {

            if (index + len > s.length())
                break;

            string part = s.substr(index, len);

            // Leading zero is not allowed
            if (len > 1 && part[0] == '0')
                continue;

            int num = stoi(part);

            // IP part must be between 0 and 255
            if (num > 255)
                continue;

            solve(s, index + len, count + 1,
                  current + part + ".");
        }
    }

    vector<string> restoreIpAddresses(string s) {
        ans.clear();

        solve(s, 0, 0, "");

        return ans;
    }
};
