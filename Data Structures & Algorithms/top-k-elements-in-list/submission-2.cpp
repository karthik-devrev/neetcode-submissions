class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int>mp;
        for(auto it:nums) mp[it]++;
        set<pair<int,int>>st;
        for(auto it:mp) {
            if(st.size()<k) st.insert({it.second, it.first});
            else {
                if(st.begin()->first<it.second) {
                    st.erase(st.begin());
                    st.insert({it.second, it.first});
                }
            }
        }

        vector<int>ans;
        for(auto &it: st) ans.push_back(it.second);

        return ans;
    }
};
