class Solution {
    public int[] productExceptSelf(int[] nums) {
        int n = nums.length;
        int[] ans = new int[n];
        int tot = 1;
        int cnt = 0;
        for(int a : nums) {
            tot *= a;
            if(a == 0) cnt++;
        }
        if(cnt == 0) {
            for(int i = 0; i < n; i++) ans[i] = tot / nums[i];
        } else if(cnt == 1) {
            tot = 1;
            for(int a : nums) {
                if(a != 0) tot *= a;
            }
            for(int i = 0; i < n; i++) {
                if(nums[i] == 0) ans[i] = tot;
            }
        } 
        return ans;
    }
}  
