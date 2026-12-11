class Solution {
public:
    bool isSubsequence(string s, string t) {
        int first=0;
        int second=0;
        if(s.size()>t.size()) return false;
        while(first<s.size() && second<t.size()){
            if(s[first]==t[second]){
                first++,second++;
            }
            else{
                second++;
            }
        }
        return first==s.size();
    }
};