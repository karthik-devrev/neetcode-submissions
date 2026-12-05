class Solution {
public:

    bool iseq(vector<int>&a, vector<int>&b) {
        for(int i=0;i<26;i++) {
            if(a[i]!=b[i]) return 0;
        }
        return 1;
    }
    bool checkInclusion(string s1, string s2) {
        vector<int>a(26,0), b(26,0);
        for(auto it:s1) a[it-'a']++;

        int n = s2.size(), k = s1.size();
        for(int i=0;i<n;i++) {
            if(i-k>=0) {
                b[s2[i-k]-'a']--;
            }

            b[s2[i]-'a']++;
            if(iseq(a,b)) return 1;
        }
        return 0;
    }
};
