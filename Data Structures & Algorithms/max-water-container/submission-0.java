class Solution {
    public int maxArea(int[] heights) {
        int n = heights.length;
        int i = 0, j = n - 1;
        int ans = 0;
        while(i < j) {
            int curr = Math.min(heights[i], heights[j]) * (j - i);
            ans = Math.max(ans, curr);
            if(heights[i] < heights[j]) i++;
            else j--;
        }
        return ans;
    }
}
