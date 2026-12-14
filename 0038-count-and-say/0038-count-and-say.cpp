
class Solution {
public:
    string countAndSay(int n) {
        if (n == 1) return "1";

        string s = countAndSay(n - 1);
        string ans = "";

        for (int i = 0; i < s.size();) {
            int cnt = 0;
            char ch = s[i];

            while (i < s.size() && s[i] == ch) {
                cnt++;
                i++;
            }

            ans += to_string(cnt) + ch;
        }

        return ans;
    }
};
