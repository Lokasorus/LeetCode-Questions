class Solution {
public:
    vector<vector<int>> kSmallestPairs(vector<int>& nums1, vector<int>& nums2, int k) {
        priority_queue<pair<int, pair<int, int>>, vector<pair<int, pair<int, int>>>, greater<pair<int, pair<int, int>>>> pq;
        vector<vector<int>> ans;

        int i = 0;
        int j = 0;

        int n = nums1.size();
        int m = nums2.size();
        set<pair<int, int>> st;
       
        pq.push({nums1[0]+nums2[0], {i, j}});
        st.insert({0, 0});
       while(k-- && !pq.empty()){
        auto it = pq.top();
        pq.pop();
        int i = it.second.first;
        int j = it.second.second;
        int u = nums1[it.second.first];
        int v = nums2[it.second.second];
        ans.push_back({u, v});
        
        if(i+1<n && st.find({i+1, j})==st.end()){
            pq.push({nums1[i+1] + nums2[j], {i+1, j}});
            st.insert({i+1, j});
        }
        if(j+1<m && st.find({i, j+1}) ==st.end()){
            pq.push({nums1[i]+nums2[j+1], {i, j+1}});
            st.insert({i, j+1});
        }


        
       }
       return ans;
        
    }
};