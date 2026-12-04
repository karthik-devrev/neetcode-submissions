class Solution {
public:

    string encode(vector<string>& strs) {
        string ans;
        for(auto &it:strs) {
            ans += to_string(it.size()) + "," + it;
        }
        return ans;
    }

    vector<string> decode(string s) {
        vector<string>ans;
        int i=0;
        while(i<s.size()) {
            string nums;
            while(i<s.size() && s[i]!=',') {
                nums+=s[i++];
            }
            i++;
            int num = stoi(nums);
            string temp;
            for(int j = i; j<i+num; j++) temp += s[j];
            ans.push_back(temp);
            i += num;
        }
        return ans;
    }
};
