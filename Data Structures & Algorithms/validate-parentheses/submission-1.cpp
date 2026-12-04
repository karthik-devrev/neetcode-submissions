class Solution {
public:
    bool isValid(string s) {
        map<char, char>mp;
        mp[')'] = '(';
        mp[']'] = '[';
        mp['}'] = '{';
        stack<char>st;
        for(auto &it:s) {
            if(mp.find(it)!=mp.end()) {
                if(st.empty() || st.top()!=mp[it]) return 0;
                st.pop();
            } else {
                st.push(it);
            }
        }
        return st.empty();
    }
};
