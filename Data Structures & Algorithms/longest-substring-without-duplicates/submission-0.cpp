class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        unordered_map<char, int>mp;
        int l = 0, r = 0, ans{};
        while(l<s.size()) {
            while(r<s.size() && !mp[s[r]]) {
                mp[s[r]]++;
                r++;
            }
            ans = max(r-l, ans);
            mp[s[l]]--;
            l++;
        }
        return ans;
    }
};
