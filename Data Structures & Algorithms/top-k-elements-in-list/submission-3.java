class Solution {
    public int[] topKFrequent(int[] nums, int k) {
        HashMap<Integer, Integer> mp = new HashMap<>();
        int n = nums.length;
        for(int i = 0; i < n; i++) {
            int a = nums[i];
            if(!mp.containsKey(a)) {
                mp.put(a, 0);
            }
            mp.put(a, mp.get(a) + 1);
        }
        int len = mp.size();
        List<List<Integer>> arr = new ArrayList<>();
        for(Map.Entry<Integer, Integer> it : mp.entrySet()) {
            int key = it.getKey();
            int value = it.getValue();
            List<Integer> temp = new ArrayList<>();
            temp.add(value);
            temp.add(key);
            arr.add(temp);
        }
        Collections.sort(arr, (a, b) -> b.get(0) - a.get(0));
        int[] ans = new int[k];
        for(int i = 0; i < k; i++) {
            ans[i] = arr.get(i).get(1);
        }
        return ans;
    }
}
