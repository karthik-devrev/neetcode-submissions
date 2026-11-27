class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int prod{1}, z{};
        for(auto &it: nums) {
            if(it==0) {
                z++;
                continue;
            }
            prod *= it;
        }
        vector<int> ans;
        for(auto &it: nums) {
            if(z>1) ans.push_back(0);
            else if(z==1) {
                if(it==0) {
                    ans.push_back(prod);
                } else {
                    ans.push_back(0);
                }
            } else {
                ans.push_back(prod/it);
            }
        }
        return ans;
    }
};
