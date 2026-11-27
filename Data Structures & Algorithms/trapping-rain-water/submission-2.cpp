class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        // if()
        int l = -1, r = n;
        int mxl{}, mxr{}, ans{};
        while(l+1<r) {
            if(mxl<mxr) {
                int water = min(mxl, mxr) - height[l+1];
                if(water>0) ans += water;
                mxl = max(mxl, height[l+1]);
                l++;
            } else {
                int water = min(mxl, mxr) - height[r-1];
                if(water>0) ans += water;
                mxr = max(mxr, height[r-1]);
                r--;
            }
        }
        return ans;
    }
};
