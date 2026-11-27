class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        unordered_map<string, vector<string>>mp;
        for(auto &it: strs) {
            vector<int>ct(26, 0);
            for(auto &c: it) {
                ct[c-'a']++;
            }
            string s;
            for(int i=0;i<26;i++) {
                s += '+' + to_string(ct[i]);
            }
            mp[s].push_back(it);
        }

        vector<vector<string>> ans;
        for(auto &it: mp) ans.push_back(it.second);

        return ans;
    }
};
