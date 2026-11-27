class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        vector<array<int,2>>v(nums.size());
        for(int i=0;i<nums.size();i++) {
            v[i][0] = nums[i];
            v[i][1] = i;
        }
        sort(v.begin(), v.end());

        int l = 0, r = nums.size() - 1;
        while(l<r) {
            int sum = v[l][0] + v[r][0];
            if(target == sum) {
                vector<int>ans = {v[l][1],v[r][1]};
                sort(ans.begin(), ans.end());
                return ans;
            }
            if(target<sum) r--;
            else l++;
        }
        return {};
    }
};
