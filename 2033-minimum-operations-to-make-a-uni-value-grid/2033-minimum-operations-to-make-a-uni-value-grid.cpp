class Solution {
public:
int f(vector<int>& arr, int x){
    int n = arr.size();
    int mid = n/2;
    int ans = 0;
    for(int i = 0; i<n; i++){
        
        ans = ans + ((abs(arr[mid] - arr[i]))/x);
    }
    return ans;
}
    int minOperations(vector<vector<int>>& grid, int x) {
        int n = grid.size();
        int m = grid[0].size();
        int rem = grid[0][0]%x;
        vector<int> ans;
        for(int i = 0; i<n; i++){
            for(int j= 0; j<m; j++){
                if(grid[i][j]%x != rem) return -1;
                ans.push_back(grid[i][j]);
            }
        }
        sort(ans.begin(), ans.end());
        return f(ans, x);
        
    }
};