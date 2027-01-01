class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(begin(nums), end(nums));
        int n = nums.size();
        set<vector<int>>ans;
        for(int i = 0; i<n; i++){
            int j = i+1;
            int k = n-1;

            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                if(sum==0){
                    ans.insert({nums[i], nums[j], nums[k]});
                    j++, k--;
                }else if(sum>0) k--;
                else j++;
            }
        }

        return vector<vector<int>>(begin(ans), end(ans));
    }
};
