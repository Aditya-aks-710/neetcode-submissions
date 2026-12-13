class Solution {
    public int[] topKFrequent(int[] nums, int k) {
        int n = nums.length;
        int offset = 1000;
        int[] freq = new int[2005];
        for(int i = 0; i < n; i++) {
            freq[nums[i] + offset]++;
        }
        int[] bckt = new int[2005];
        for(int i = 0; i < 2005; i++) {
            if(freq[i] != 0) {
                bckt[freq[i]] = i - offset;
            }
        }

        int arr[] = new int[k];
        int ind = 0;
        for(int i = 2004; i >= 0; i--) {
            if(ind >= k) break;
            if(bckt[i] != 0) {
                arr[ind] = bckt[i];
                ind++;
            }
        }
        return arr;
    }
}
