class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int>mp;
        for(auto i : nums) mp[i]++;
        int n = nums.size();

        unordered_map<int, vector<int>>mp2;
        for(auto [a, b] : mp) mp2[b].push_back(a);

        vector<int>ans;

        for(int i=n; i>=1; i--){
            if(mp2.count(i)){
                auto& s = mp2[i];
                ans.insert(ans.end(), s.begin(), s.end());
            }

            if(ans.size()>=k){
                return vector<int>(ans.begin(), ans.begin()+k);
            }
        }

        return {};
        
    }
};
