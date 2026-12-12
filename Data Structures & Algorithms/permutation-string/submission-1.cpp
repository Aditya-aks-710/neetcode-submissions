class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        vector<int> freq(26, 0);
        for(char c : s1) {
            freq[c - 'a']++;
        }
        vector<int> f2(26, 0);
        int n1 = s1.size();
        int n2 = s2.size();
        if(n2 < n1) return false;
        for(int i = 0; i < n1; i++) {
            f2[s2[i] - 'a']++;
        }
        if(f2 == freq) return true;
        int left = 0;
        for(int i = n1; i < n2; i++) {
            f2[s2[i] - 'a']++;
            f2[s2[left] - 'a']--;
            left++;
            if(f2 == freq) return true;
        }
        return false;
    }
};
