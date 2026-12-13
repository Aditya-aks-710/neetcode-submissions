class Solution {
    public int[] topKFrequent(int[] nums, int k) {
        int n = nums.length;
        int[] freq = new int[10005];
        for(int i = 0; i < n; i++) {
            freq[nums[i]]++;
        }
        int[] bckt = new int[10005];
        for(int i = 0; i < 10005; i++) {
            if(freq[i] != 0) {
                bckt[freq[i]] = i;
            }
        }

        int arr[] = new int[k];
        int ind = 0;
        for(int i = 10004; i >= 0; i--) {
            if(ind >= k) break;
            if(bckt[i] != 0) {
                arr[ind] = bckt[i];
                ind++;
            }
        }
        return arr;
    }
}
