class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.size() == 0) return 0;

        unordered_set<int>st(begin(nums), end(nums));
        int ans = 0;
        for(auto i : st){
            if(st.count(i-1)) continue;

            int len = 1;
            while(st.count(i+len)) len++;

            ans = max(ans, len);
        }

        return ans;
        
    }
};
