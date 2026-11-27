class Solution {
public:
    bool isAnagram(string s, string t) {
        if(s.size()!=t.size()) return 0;
        vector<int>v(26, 0);
        for(auto &it:s) {
            v[it-'a']++;
        }
        for(auto &it:t){
            v[it-'a']--;
        }
        for(auto &it:v) {
            if(it) return 0;
        }
        return 1;
    }
};
