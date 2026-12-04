class Solution {
public:
    vector<int> findSubstring(string s, vector<string>& words) {
        int n = words.size();
        int m = words[0].size();

        unordered_map<string, int> mp;

        for (auto &w : words) {
            mp[w]++;
        }

        vector<int> ans;

        for (int i = 0; i < m; i++) {
            unordered_map<string, int> mp2 = mp;

            int left = i, right = i, count = 0;

            while (right + m <= s.size()) {
                string temp = s.substr(right, m);
                right += m;

                if (mp.find(temp) == mp.end()) {
                    mp2 = mp;
                    count = 0;
                    left = right;
                }
                else {
                    if (mp2[temp] == 0) {
                        while (mp2[temp] == 0) {
                            string prev = s.substr(left, m);
                            mp2[prev]++;
                            count--;
                            left += m;
                        }
                    }

                    mp2[temp]--;
                    count++;

                    if (count == n) {
                        ans.push_back(left);

                        string prev = s.substr(left, m);
                        mp2[prev]++;
                        count--;
                        left += m;
                    }
                }
            }
        }

        return ans;
    }
};