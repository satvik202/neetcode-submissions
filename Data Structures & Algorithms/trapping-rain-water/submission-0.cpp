class Solution {
public:
    int trap(vector<int>& height) {
        int n = height.size();
        vector<int>prefix(n+1), suffix(n+1);
         
        for(int i=1; i<n; i++) prefix[i] = max(prefix[i-1], height[i-1]);

        for(int i=n-2; i>0; i--) suffix[i] = max(suffix[i+1], height[i+1]);

        int ans = 0;

        for(int i=1; i<n-1; i++){
            int water = min(prefix[i], suffix[i]) - height[i];
            ans+= water>0? water : 0;
        }

        return ans;
    }
};
