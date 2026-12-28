class Solution {
public:
long long p(int n, int r){
    long long ans = 1;
    if(r<0 || r>n) return 0;
    for(int i = 0; i<r; i++){
        ans *= (n-i);
    }
    return ans;
}
    int numDupDigitsAtMostN(int n) {
        long long ans = 0;
        string x = to_string(n);
        int m = x.size();
        for(int i = 1; i<m; i++){
            ans += 9*p(9, i-1);
        }
        int mask = 0;
        for(int i = 0; i<m; i++){
            int d = x[i]-'0';
            for(int j = (i == 0?1:0); j<d; j++){
                if(!(mask&(1<<j))){
                    ans += p(9-i, m-i-1);
                }
            
            }

            if(mask&(1<<d)) return n-ans;
            mask = mask|1<<d;

        }
        return n -ans -1;
        
    }
};