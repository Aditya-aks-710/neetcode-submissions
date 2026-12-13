class Solution {
    public int lengthOfLongestSubstring(String s) {
        int n = s.length();
        int l = 0, r = 0;
        int ans = 0;
        int[] freq = new int[26];
        while(r < n) {
            while(freq[(int)(s.charAt(r) - 'a')] != 0) {
                freq[(int)(s.charAt(l) - 'a')]--;
                l++;
            }
            freq[(int)(s.charAt(r) - 'a')]++;
            r++;
            ans = Math.max(ans, r - l + 1);
        }
        return ans - 1;
    }
}
