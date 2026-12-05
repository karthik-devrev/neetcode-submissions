class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int ans{}, ma = INT_MAX;
        for(int i=0;i<prices.size();i++) {
            ma = min(ma, prices[i]);
            ans = max(ans, prices[i]-ma);
        }
        return ans;
    }
};
