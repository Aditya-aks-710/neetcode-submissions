class Solution {
    public List<List<Integer>> threeSum(int[] nums) {
        int n = nums.length;
        Arrays.sort(nums);
        List<List<Integer>> ans = new ArrayList<>();
        for(int i = 0; i < n - 1; i++) {
            int target = -1 * nums[i];
            int j = i + 1;
            int k = n - 1;
            List<Integer> temp = new ArrayList<>();
            while(j < k) {
                int curr = nums[j] + nums[k];
                if(curr == target) {
                    temp.add(nums[i]);
                    temp.add(nums[j]);
                    temp.add(nums[k]);
                    ans.add(temp);
                    break;
                }
                else if(curr < target) j++;
                else k--;
            }
        }
        return ans;
    }
}
