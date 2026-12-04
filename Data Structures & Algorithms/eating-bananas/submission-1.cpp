class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        // if h<n not possible
        int n = piles.size();
        int lo = 1, hi = 1e9, ans = 1e9;
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            long long tot{};
            for(int i=0;i<n;i++) {
                tot += piles[i]/mid + (piles[i]%mid>0);
            }
            if(tot<=h) {
                ans = mid;
                hi = mid - 1;
            } else lo = mid + 1;
        }
        return ans;
    }
};
