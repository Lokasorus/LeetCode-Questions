class Solution {
public:
    bool isPossibleDivide(vector<int>& nums, int k) {
        if (nums.size() % k != 0) return false;
        map<int, int> mpp;
        int n = nums.size();
        for(int i = 0; i<n; i++){
            mpp[nums[i]]++;
        }
        int j = 0;
        while(!mpp.empty()){
            
                j = 0;

                int x = mpp.begin()->first;
                mpp[x]--;
                j++;
                
                if(mpp[x] == 0){
                    mpp.erase(x);
                }
                
                while(j<k){
                    if(mpp.find(x+j) != mpp.end()){
                        mpp[x+j]--;
                        if(mpp[x+j] == 0){
                            mpp.erase(x+j);
                        }
                    }else{
                        return false;
                    }
                    j++;
                    
                }
            
        }
        if(j>0 && j<k) return false;
        return true;
        
    }
};