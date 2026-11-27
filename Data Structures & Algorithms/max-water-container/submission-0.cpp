class Solution {
public:
    int maxArea(vector<int>& heights) {
        int l = 0 , r = heights.size()-1;
        int ans{};
        while(l<r) {
            ans = max(ans, min(heights[l], heights[r])*abs(r-l));
            if(heights[l]<heights[r]) l++;
            else r--;
        }
        return ans;
    }
};
