#define ll long long
class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int n = piles.size();
        auto solve = [&](ll mid) -> ll {
            ll sum = 0;
            for(int i = 0; i < n; i++) {
                sum += ceil(piles[i] / (mid + 0.0));
            }
            return sum;
        };
        ll low = 1, high = 1e9;
        int ans = 0;
        while(low <= high) {
            ll mid = (low + high) / 2;
            if(solve(mid) <= h) {
                ans = mid;
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return ans;
    }
};
