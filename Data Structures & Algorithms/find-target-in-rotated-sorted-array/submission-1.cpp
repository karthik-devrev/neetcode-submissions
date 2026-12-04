class Solution {
public:
    int search(vector<int>& nums, int target) {
        int lo = 0, hi = nums.size()-1, ans = 0;
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            if(nums[0]>nums[mid]) {
                ans = mid;
                hi = mid - 1;
            } else lo = mid + 1;
        }

        lo = 0, hi = nums.size()-1;
        if(nums[0]<=target) hi = ans - 1;
        else lo = ans;

        if(hi<0) hi = nums.size()-1;
        
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            if(nums[mid]<=target) {
                ans = mid;
                lo = mid + 1;
            } else hi = mid - 1;
        }
        return nums[ans]==target? ans: -1;
    }
};
