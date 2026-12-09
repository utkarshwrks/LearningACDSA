
class Solution {
public:
    bool check(string& s, string& sub, int i, unordered_map<char, unordered_set<char>>& mp) {
        int m = sub.size();

        for (int j = 0; j < m; j++) {
            if (s[i+j] == sub[j]) continue;

            if (mp[sub[j]].find(s[i+j]) == mp[sub[j]].end()) {
                return false;
            }
        }

        return true;
    }

    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;

        for (int i = 0; i < mappings.size(); i++) {
            mp[mappings[i][0]].insert(mappings[i][1]);
        }

        int n = s.size();
        int m = sub.size();

        for (int i = 0; i <= n-m; i++) {
            if (check(s, sub, i, mp)) return true;
        }

        return false;
    }
};
