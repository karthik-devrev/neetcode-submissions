class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        unordered_map<int,int>mp;
        for(auto it: nums) mp[it] = 1;
        vector<int>v;
        for(auto it:nums) {
            if(!mp[it-1]) v.push_back(it);
        }

        int ans{};
        for(auto it:v) {
            int num = it;
            int ct{};
            while(mp[num]) {
                ct++;
                num++;
            }
            ans = max(ans, ct);
        }

        return ans;
    }
};
