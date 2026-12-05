class TimeMap {
    unordered_map<string, vector<pair<int,string>>>mp;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({timestamp, value});
    }
    
    string get(string key, int timestamp) {
        if(mp[key].size()==0) return "";
        vector<pair<int, string>> &v = mp[key];
        int lo = 0, hi = v.size()-1, ans = hi;
        while(lo<=hi) {
            int mid = lo + (hi-lo)/2;
            if(v[mid].first<=timestamp) {
                ans = mid;
                lo = mid + 1;
            } else hi = mid - 1;
        }
        return v[ans].first<=timestamp? v[ans].second: "";
    }
};
