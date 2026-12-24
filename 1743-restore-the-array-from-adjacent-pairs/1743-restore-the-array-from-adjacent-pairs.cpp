class Solution {
public:
void dfs(unordered_map<int, bool>& mpp, int i, vector<int>& ans, unordered_map<int, vector<int>>& adj){
    mpp[i] = true;
    for(auto it: adj[i]){
        if(mpp.find(it) == mpp.end()){
            dfs(mpp, it, ans, adj);
        }
    }
    ans.push_back(i);
}
    vector<int> restoreArray(vector<vector<int>>& adjacentPairs) {
        unordered_map<int, bool> mpp;
     
        
     
        unordered_map<int, vector<int>> adj;
       for(int i = 0; i<adjacentPairs.size(); i++){
        
        
         adj[adjacentPairs[i][0]].push_back(adjacentPairs[i][1]);
         adj[adjacentPairs[i][1]].push_back(adjacentPairs[i][0]);
       }
        int start;
        for(auto it:adj){
            if(it.second.size() == 1){
                start = it.first;
                break;
            }
        }
        

        vector<int> ans;
        dfs(mpp, start, ans, adj);

        return ans;
        
    }
};