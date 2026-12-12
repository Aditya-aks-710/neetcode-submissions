class TimeMap {
unordered_map<string, vector<pair<string, int>>> mp;
public:
    TimeMap() {
        
    }
    
    void set(string key, string value, int timestamp) {
        mp[key].push_back({value, timestamp});
    }
    
    string get(string key, int timestamp) {
        auto &vec = mp[key];
        int low = 0, high = vec.size() - 1;
        int ans = -1;
        string anss = "";
        while(low <= high) {
            int mid = (low + high) / 2;
            auto [val, t] = vec[mid];
            if(t > timestamp) high = mid - 1;
            else {
                low = mid + 1;
                ans = mid;
                anss = val;
            }
        }
        return anss;
    }
};
