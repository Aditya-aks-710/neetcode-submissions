class Solution {
public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        unordered_map<char, int> mp;
        int left = 0;
        int ans = 0;
        for(int right = 0; right < n; right++) {
            mp[s[right]]++;
            int maxi = 0;
            for(auto [x, v] : mp) maxi = max(maxi, v);
            while(right - left + 1 - maxi > k) {
                mp[s[left]]--;
                if(mp[s[left]] == 0) mp.erase(s[left]);
                left++;
            }
            ans = max(ans, right - left + 1);
        }
        return ans;
    }
};
