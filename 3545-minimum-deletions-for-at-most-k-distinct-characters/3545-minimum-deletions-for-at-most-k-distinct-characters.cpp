class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for (char ch : s) {
            mp[ch]++;
        }
        if (mp.size() <= k)
            return 0;
        int ans = 0;
        while (mp.size() > k) {
            int mini = INT_MAX;
            char t;
            for (auto it : mp) {
                if (mini > it.second) {
                    mini = it.second;
                    t = it.first;
                }
            }
            if(mp.find(t)!=mp.end()){
                mp.erase(t);
            }
            ans+=mini;
        }
        return ans;
    }
};

// a,b,c
// 1,1,1   
