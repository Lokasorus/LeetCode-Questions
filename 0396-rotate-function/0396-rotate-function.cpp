class Solution {
public:
    int maxRotateFunction(vector<int>& nums) {
        int n = (int)nums.size();
        long long tsum = 0;
        long long prev = 0;
        for (int i = 0; i < n; i++) {
            tsum += nums[i];
            prev += 1LL * i * nums[i];
        }
        long long maxi = prev;
        for (int i = 0; i < n; i++) {
            long long curr = prev + tsum - 1LL * n * nums[n - 1 - i];
            maxi = max(maxi, curr);
            prev = curr;
        }
        return (int)maxi;
    }
};