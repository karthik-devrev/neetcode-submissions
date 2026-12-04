class Solution {
public:
    int largestRectangleArea(vector<int>& heights) {
        int n = heights.size();
        int ans{};
        stack<pair<int,int>>st;
        vector<int>l(n,-1),r(n,n);

        st.push({-1,-1});
        for(int i=0;i<n;i++) {
            while(!st.empty() && st.top().first>=heights[i]) {
                st.pop();
            }

            l[i] = st.top().second;

            st.push({heights[i],i});
        }

        while(!st.empty()) st.pop();
        st.push({-1, n});
        for(int i=n-1;i>=0;i--) {
            while(!st.empty() && st.top().first>=heights[i]) {
                st.pop();
            }

            r[i] = st.top().second;

            st.push({heights[i],i});
        }

        for(int i=0;i<n;i++) {
            ans = max(ans, heights[i]*(r[i]-l[i]-1));
        }

        return ans;
    }
};
