class Solution {
public:
    string decryptMessage(string s) {
        string ans = "";
        stringstream ss(s);
        string token;

        while (ss >> token) {
            int pos = token.find("#");
            int key = stoi(token.substr(pos + 1)) % 26;

            for (int i = 0; i < pos; i++) {
                ans += 'a' + (token[i] - 'a' - key + 26) % 26;
            }

            ans += ' ';
        }
        ans.pop_back();
        return ans;
    }
};