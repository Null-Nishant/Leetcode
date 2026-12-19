class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string temp="";
        for(auto word:words){
            temp+=word;
            if(s==temp){
                return true;
            }
            if(s.size()<temp.size()) return false;
        }
        return false;
        
    }
};