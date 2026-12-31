class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();

        vector<int>ans(n, 1);
        
        int product = nums[0];
        for(int i=1; i<n; i++){
            ans[i] = product;
            product*=nums[i];
        }

        product = nums[n-1];
        for(int i = n-2; i>=0; i--){
            ans[i]*=product;
            product*= nums[i];
        }

        return ans;
    }
};
