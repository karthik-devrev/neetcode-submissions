class Solution {
public:
    int findMin(vector<int> &nums) {
        int lo = 0, hi = nums.size()-1, ans = 0;
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            if(nums[0]>nums[mid]) {
                ans = mid;
                hi = mid - 1;
            } else lo = mid + 1;
        }
        return nums[ans];
    }
};
