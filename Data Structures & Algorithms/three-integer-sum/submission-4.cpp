class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(begin(nums), end(nums));
        int n = nums.size();
        vector<vector<int>>ans;
        for(int i = 0; i<n; i++){
            if(nums[i]>0) break; // sorted array, any elm after it is also greater than 0, so sum 0 is not possible
            if (i > 0 && nums[i] == nums[i - 1]) continue;
            int j = i+1;
            int k = n-1;

            while(j<k){
                int sum = nums[i]+nums[j]+nums[k];
                if(sum==0){
                    ans.push_back({nums[i], nums[j], nums[k]});
                    j++, k--;
                    while (j < k && nums[j] == nums[j - 1]) j++;
                }else if(sum>0) k--;
                else j++;
            }
        }

        return ans;
    }
};
