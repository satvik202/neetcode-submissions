class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int, int>mp;
        for(auto i : nums) mp[i]++;

        priority_queue<pair<int, int>, vector<pair<int, int>>, decltype([](const auto a, const auto b){
            return a.second > b.second;
        })> pq;


        for(auto [a, b] : mp){
            if(pq.size()<k) pq.push({a,b});
            else if(pq.top().second < b){
                pq.pop();
                pq.push({a, b});
            }
        }

        vector<int>ans;
        while(!pq.empty()){
            ans.push_back(pq.top().first);
            pq.pop();
        }

        return ans;
        
    }
};
