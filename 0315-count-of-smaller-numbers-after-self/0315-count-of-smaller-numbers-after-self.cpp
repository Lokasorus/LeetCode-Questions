class Solution {
public:
void merge(int low, int mid, int high, vector<pair<int, int>>& a, vector<int>& count){
    int left = low;
    int right = mid+1;
    int x = 0;
    vector<pair<int, int>> temp;
    while(left<=mid && right<=high){
        if(a[left].first <= a[right].first){
            count[a[left].second] += x;
            temp.push_back(a[left]);
            left++;

        }else{
            x++;
            temp.push_back(a[right]);
            right++;


        }
    }
    while(left<=mid){
        count[a[left].second] += x;
        temp.push_back(a[left]);
        left++;
    }
    while(right<=high){
        temp.push_back(a[right]);
        right++;
    }

    for(int i = low; i<=high; i++){
        a[i] = temp[i- low];
    }
}
    void mergeSort(int low, int high, vector<pair<int, int>>& a, vector<int>& count){
        if(low>=high) return;
        int mid = low + (high-low)/2;
        mergeSort(low, mid, a, count);
        mergeSort(mid+1, high, a, count);
        merge(low, mid, high, a, count);

    }
    vector<int> countSmaller(vector<int>& nums) {
        vector<pair<int, int>> a;
        int n = nums.size();
        vector<int> count(n);
        for(int i = 0; i<n; i++){
            a.push_back({nums[i], i});
        }
        mergeSort(0, n-1, a, count);
        return count;

        
    }
};