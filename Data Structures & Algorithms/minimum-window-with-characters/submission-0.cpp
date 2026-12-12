class Solution {
private:
    bool isEqual(vector<int> &fs, vector<int> &ft) {
        for(int i = 0; i < 128; i++) {
            if(ft[i]) {
                if(fs[i] < ft[i]) return false;
            }
        }
        return true;
    }
public:
    string minWindow(string s, string t) {
        int ns = s.size(), nt = t.size();
        int left = 0, right = 0;

        int ans = ns + 1;
        int i = -1, j = -1;

        vector<int> fs(128, 0), ft(128, 0);
        for(char c: t) {
            ft[c]++;
        }

        while(right < ns) {
            fs[s[right]]++;
            while(isEqual(fs, ft)) {
                int curr = right - left + 1;
                if(curr <= ans) {
                    ans = curr;
                    i = left;
                    j = right;
                }
                fs[s[left]]--;
                left++;
            }
            right++;
        }
        if(i == -1) return "";
        string res = s.substr(i, j - i + 1);

        return res;
    }
};
