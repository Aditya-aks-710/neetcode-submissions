class Solution {
public:
    double findMedianSortedArrays(vector<int>& nums1, vector<int>& nums2) {
        if(nums2.size() < nums1.size()) return findMedianSortedArrays(nums2, nums1);
        int m = nums1.size();
        int n = nums2.size();
        int tot = m + n;
        int left_cnt = (tot + 1) / 2;
        int low = 0, high = m;
        while(low <= high) {
            int mid = (low + high) / 2;
            int l1 = mid == 0 ? INT_MIN : nums1[mid - 1];
            int r1 = mid == m ? INT_MAX : nums1[mid];
            int mid_for_other = left_cnt - mid;
            int l2 = mid_for_other == 0 ? INT_MIN : nums2[mid_for_other - 1];
            int r2 = mid_for_other == n ? INT_MAX : nums2[mid_for_other];

            if(l1 <= r2 and l2 <= r1) {
                if(tot & 1) return max(l1, l2);
                double curr = (max(l1, l2) + min(r1, r2)) / 2.0;
                return curr;
            }
            if(l1 > r2) high = mid - 1;
            else if(l2 > r1) low = mid + 1;
        }
        return 0.0;
    }
};
