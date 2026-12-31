class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;

        set<int>st(begin(nums), end(nums));
        vector<int>arr(begin(st), end(st));

        int ans = 0, n = arr.size();
        for(int i=0; i<n; i++){
            int j = i+1;
            while(j<n && arr[j] == arr[i]+j-i){
                j++;
            }
            ans = max(ans, j-i);
            i = j-1;
        }
        return ans;
    }
};
