class Solution {
    public int longestConsecutive(int[] nums) {
        int n = nums.length;
        HashSet<Integer> st = new HashSet<>();
        for(int a : nums) st.add(a);
        int ans = 0;
        for(int a : nums) {
            if(st.contains(a-1)) continue;
            int cnt = 1;
            int num = a;
            while(true){
                if(!st.contains(num + 1)) break;
                num++;
                cnt++;
            }
            ans = Math.max(ans, cnt);
        }
        return ans;
    }
}
