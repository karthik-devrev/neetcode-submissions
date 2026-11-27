class Solution {
public:
    int trap(vector<int>& height) {
        vector<int>r(height.size(), 0);
        for(int i=height.size()-1;i>=0;i--) {
            r[i] = height[i];
            if(i+1<height.size()) r[i] = max(r[i], r[i+1]);
        }

        int ans{}, mal{};
        for(int i=0;i<height.size();i++) {
            mal = max(mal, height[i]);
            if(min(r[i],mal)>height[i]) ans += min(r[i],mal) - height[i];
        }

        return ans;
    }
};
