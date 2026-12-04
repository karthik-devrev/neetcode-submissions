class Solution {
public:
    bool searchMatrix(vector<vector<int>>& ma, int t) {
        int n = ma.size(), m = ma[0].size();

        // row
        int lo = 0, hi = n-1, ansr = n-1;
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            if(ma[mid][0]<=t) {
                ansr = mid;
                lo = mid + 1;
            } else hi = mid - 1;
        }

        // column
        lo = 0, hi = m-1;
        int ansc = m-1;
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            if(ma[ansr][mid]<=t) {
                ansc = mid;
                lo = mid + 1;
            } else hi = mid - 1;
        }

        return ma[ansr][ansc]==t;
    }
};
