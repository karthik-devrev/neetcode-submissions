class Solution {
public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        vector<int>ans;
        deque<int>dq;
        for(int i=0;i<nums.size();i++) {
            if(i-k>=0) {
                if(dq.front()==nums[i-k]) dq.pop_front();
            }

            // add
            while(!dq.empty() && dq.back()<nums[i]) dq.pop_back();
            dq.push_back(nums[i]);

            // push in ans
            if(i-k>=-1)
                ans.push_back(dq.front());
        }
        return ans;
    }
};
