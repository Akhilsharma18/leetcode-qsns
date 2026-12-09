
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        int n = s.size();
        int m = sub.size();

        bool map[128][128] = {};

        for (auto& mapp : mappings) {
            char oldChar = mapp[0];
            char newChar = mapp[1];

            map[newChar][oldChar] = true;
        }

        for (int i = 0; i <= n - m; i++) {
            bool match = true;

            for (int j = 0; j < m; j++) {
                char a = s[i + j];
                char b = sub[j];

                if (a != b && !map[a][b]) {
                    match = false;
                    break;
                }
            }

            if (match) {
                return true;
            }
        }

        return false;
    }
};