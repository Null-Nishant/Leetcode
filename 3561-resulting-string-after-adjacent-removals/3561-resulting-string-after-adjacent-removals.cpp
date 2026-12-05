class Solution {
public:
    string resultingString(string s) {
        stack<int> st;

        for(char ch : s) {
            int val = ch - 'a';

            if(!st.empty() &&
              (abs(st.top()-val) == 1 ||
               abs(st.top()-val) == 25)) {
                st.pop();
            }
            else {
                st.push(val);
            }
        }

        string ans = "";

        while(!st.empty()) {
            ans.push_back(st.top() + 'a');
            st.pop();
        }

        reverse(ans.begin(), ans.end());

        return ans;
    }
};