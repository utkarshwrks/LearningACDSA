
class Solution {
public:
    string compress(string s) {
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

    string countAndSay(int n) {
        string s = "1";

        while (--n) {
            s = compress(s);
        }

        return s;
    }
};
