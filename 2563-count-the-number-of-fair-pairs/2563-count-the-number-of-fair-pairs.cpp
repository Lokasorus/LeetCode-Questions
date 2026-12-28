class Solution {
public:
    long long countFairPairs(vector<int>& nums, int lower, int upper) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        long long ans = 0;
        for(int i = 0; i<n; i++){
            int lt =  lower - nums[i];
            int ut = upper - nums[i];
            int li =  lower_bound(nums.begin()+i+1, nums.end(), lt) - nums.begin();
            int ui =  upper_bound(nums.begin()+i+1, nums.end(), ut) - nums.begin();
            ans += (ui-li);

        }
        return ans;
        
    }
};