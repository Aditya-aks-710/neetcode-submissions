class Solution {
    public int[] twoSum(int[] nums, int target) {
        HashMap<Integer, Integer> mp = new HashMap<>();
        int n = nums.length;
        for(int i = 0; i < n; i++) {
            int a = nums[i];
            int rem = target - a;
            if(mp.containsKey(rem)) {
                int fIndex = Math.min(i, mp.get(rem));
                int lIndex = Math.max(i, mp.get(rem));
                return new int[]{fIndex, lIndex};
            }
            mp.put(a, i);
        }
        return new int[]{};
    }
}
