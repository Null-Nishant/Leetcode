
class Solution {
public:
    bool matchReplacement(string s, string sub, vector<vector<char>>& mappings) {
        unordered_map<char, unordered_set<char>> mp;

        for (auto mapping : mappings) {
            mp[mapping[0]].insert(mapping[1]);
        }

        for (int i = 0; i <= (int)s.size() - (int)sub.size(); i++) {
            bool match = true;

            for (int j = 0; j < sub.size(); j++) {
                if (s[i+j] == sub[j]) {
                    continue;
                }
                else if (mp[sub[j]].count(s[i+j])) {
                    continue;
                }
                else {
                    match = false;
                    break;
                }
            }

            if (match) return true;
        }

        return false;
    }
};
