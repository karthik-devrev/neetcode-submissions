class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>>ans;
        map<vector<int>,int>mp;
        for(int i=0;i<nums.size()-2;i++) {
            int l = i+1, r = nums.size()-1;
            while(l<r) {
                int sum = nums[i] + nums[l] + nums[r];
                if(sum==0) {
                    vector<int>v = {nums[i], nums[l], nums[r]};
                    sort(v.begin(), v.end());
                    if(!mp[v]) {
                        mp[v] = 1;
                        ans.push_back(v);
                    }  
                }

                if(sum<0) l++;
                else r--;
            }
        }
        return ans;
    }
};
