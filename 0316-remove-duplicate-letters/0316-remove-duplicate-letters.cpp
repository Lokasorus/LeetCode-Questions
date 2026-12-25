class Solution {
public:
    string removeDuplicateLetters(string s) {
        set<int> vis;
        unordered_map<char, int> mpp;
        int n = s.size();
        stack<char> st;
        for(int i = 0; i<n; i++){
            mpp[s[i]]++;
        }

        for(int i = 0; i<n; i++){
            while(!st.empty() && st.top()>=s[i] && mpp[st.top()]!=0){
                
                vis.erase(st.top());
                st.pop();

            }
            if(vis.find(s[i]) == vis.end()){
                st.push(s[i]);
                mpp[s[i]]--;
                vis.insert(s[i]);
            }
            
        }
    string ans = "";
    while(!st.empty()){
        ans+= st.top();
        st.pop();
    }

   reverse(ans.begin(), ans.end());
    return ans;

        
    }
};