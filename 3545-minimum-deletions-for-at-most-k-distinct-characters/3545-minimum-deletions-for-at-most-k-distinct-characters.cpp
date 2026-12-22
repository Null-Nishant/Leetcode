class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for (char ch : s) {        //16
            mp[ch]++;
        }
        if (mp.size() <= k)
            return 0;
        int ans = 0;
        while (mp.size() > k) {      
            int mini = INT_MAX;
            char t;
            for (const auto &it : mp) {         //26
                if (mini > it.second) {
                    mini = it.second;
                    t = it.first;
                }
            }
                mp.erase(t);
            
            ans+=mini;
        }
        return ans;
    }
};

// a,b,c
// 1,1,1   
