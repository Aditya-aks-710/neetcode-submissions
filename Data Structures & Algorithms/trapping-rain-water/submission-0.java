class Solution {
    public int trap(int[] height) {
        int n = height.length;
        int[] pref = new int[n];
        int[] suff = new int[n];
        pref[0] = height[0];
        suff[n-1] = height[n-1];
        for(int i = 1; i < n; i++) {
            pref[i] = Math.max(pref[i-1], height[i]);
        }
        for(int i = n-2; i >= 0; i--){
            suff[i] = Math.max(suff[i+1], height[i]);
        }
        int ans = 0;
        for(int i = 1; i < n-1; i++) {
            int mini = Math.min(pref[i-1], suff[i+1]);
            int maxi = Math.max(suff[i-1], suff[i+1]);
            if(height[i] >= mini) continue;
            int curr = mini - height[i];
            ans += curr;
        }
        return ans;
    }
}
