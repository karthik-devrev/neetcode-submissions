class Solution {
public:
    int search(vector<int>& nums, int target) {
        int lo = 0, hi = nums.size()-1, ans = nums.size()-1;
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            if(nums[mid]<=target) {
                ans = mid;
                lo = mid + 1;
            } else hi = mid - 1;
        }
        return nums[ans]==target? ans : -1;
    }
};
