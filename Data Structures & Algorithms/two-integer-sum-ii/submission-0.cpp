class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        int i = 0, j = n-1;
        while(i<j){
            int num = nums[i] + nums[j];
            if(num==target) return {i+1, j+1};
            else if(num>target) j--;
            else i++;
        }

        return {};
    }
};
