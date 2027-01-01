class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        vector<int>suffix(n, 0);

        // suffix[n-1] = prices[n-1];
        // for(int i=n-2; i>=0; i--) suffix[i] = max(prices[i], suffix[i+1]);

        int ans = 0;
        int a = prices[n-1], b = 0;
        for(int i=0; i<n; i++){
            b = max(prices[n-i-1], a);
            ans = max(ans, b-prices[n-i-1]);

            a = b;
        }
        return ans;
    }
};
