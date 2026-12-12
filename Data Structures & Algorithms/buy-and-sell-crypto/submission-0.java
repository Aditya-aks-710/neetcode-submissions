class Solution {
    public int maxProfit(int[] prices) {
        int n = prices.length;
        int l = 0, r = 0;
        int ans = 0;
        while(r < n) {
            if(prices[l] >= prices[r]) l = r;
            else {
                int curr = prices[r] - prices[l];
                ans = Math.max(curr, ans);
            } 
            r++;
        }
        return ans;
    }
}
