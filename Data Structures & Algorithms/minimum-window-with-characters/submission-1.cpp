class Solution {
public:
    bool isHas(vector<int>&a, vector<int>&b) {
        for(int i=0;i<52;i++) {
            if(a[i]>b[i]) return 0;
        }
        return 1;
    }

    string minWindow(string s, string t) {
        int n = s.size(), m = t.size();
        vector<int>a(52,0), b(52,0);

        for(auto it:t) {
            if(it>='a') a[it-'a'+26]++;
            else a[it-'A']++;
        }

        int l = 0, r = 0, st = -1, len = n;
        while(l<n) {
            while(r<n) {
                if(isHas(a,b)) break;
                char it = s[r];
                if(it>='a') b[it-'a'+26]++;
                else b[it-'A']++;
                r++;
            }

            // cout<<l<<" "<<r<<endl;

            if(isHas(a,b) && r-l<=len) {
                len = r - l;
                st = l;
            }

            char it = s[l];
            if(it>='a') b[it-'a'+26]--;
            else b[it-'A']--;
            l++;
        }

        // cout<<st<<" "<<len<<endl;

        if(st==-1) return "";

        string ans="";
        for(int i=st;i<st + len;i++) {
            ans += s[i];
        }
        return ans;
    }
};
