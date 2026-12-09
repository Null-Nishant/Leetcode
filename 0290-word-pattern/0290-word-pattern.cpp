class Solution {
public:
    bool wordPattern(string pattern, string s) {
        unordered_map<char, vector<int>> mp;

        for(int i = 0; i < pattern.size(); i++) {
            mp[pattern[i]].push_back(i);
        }

        unordered_map<string, vector<int>> mp1;
        int count = 0;
        string temp = "";

        for(int i = 0; i < s.size(); i++) {
            if(s[i] == ' ') {
                mp1[temp].push_back(count);
                count++;
                temp = "";
            }
            else {
                temp += s[i];
            }
        }


        mp1[temp].push_back(count);
        count++;

        if(count != pattern.size() || mp.size() != mp1.size())
            return false;

        for(auto x : mp) {
            bool found = false;

            for(auto y : mp1) {
                if(x.second == y.second) {
                    found = true;
                    break;
                }
            }

            if(!found)
                return false;
        }

        return true;
    }
};