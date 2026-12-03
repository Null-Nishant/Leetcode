class Solution {
public:
    int maxConsecutive(int bottom, int top, vector<int>& special) {
        // int ans=INT_MIN;
        // int count=0;
        // unordered_set<int>st(special.begin(),special.end());
        // for(int i=bottom;i<=top;i++){
        //     count++;
        //     if(st.find(i)!=st.end()){
        //         count=0;
        //     }
        //     ans=max(ans,count);
        // }
        // return ans;

        sort(special.begin(),special.end());
        int ans=INT_MIN;
        ans=max(ans,special[0]-bottom);
        ans=max(ans,top-special[special.size()-1]);
        for(int i=0;i<special.size()-1;i++){
            ans=max(special[i+1]-special[i]-1,ans);
        }
        return ans;
    }
};




// 6 7 8
// 1 1

// 4 6
// 2 2 3