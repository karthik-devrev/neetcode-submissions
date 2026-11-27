class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        map<int,int>mp;
        for(auto &it:nums) {
            if(mp[it]) return 1;
            mp[it]++;
        }
        return 0;
    }
};