class Solution {
public:
    static constexpr long long MOD = 1e9 + 7;

    int maxSum(vector<int>& nums1, vector<int>& nums2) {
        long long sum1 = 0, sum2 = 0;
        int i = 0, j = 0;
        int n = nums1.size(), m = nums2.size();

        while (i < n && j < m) {
            if (nums1[i] < nums2[j]) {
                sum1 += nums1[i++];
            } else if (nums1[i] > nums2[j]) {
                sum2 += nums2[j++];
            } else {
                long long bridge = max(sum1, sum2) + nums1[i];
                sum1 = sum2 = bridge;
                i++;
                j++;
            }
        }

        while (i < n) sum1 += nums1[i++];
        while (j < m) sum2 += nums2[j++];

        return max(sum1, sum2) % MOD;
    }
};