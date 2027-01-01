class Solution {
public:
    int maxProfit(vector<int>& prices) {
    int ans = 0, maxRight = 0;
    for (int i = (int)prices.size() - 1; i >= 0; i--) {
        maxRight = max(maxRight, prices[i]);   // this is suffix[i]
        ans = max(ans, maxRight - prices[i]);  // buy on day i, sell at best later price
    }
    return ans;
}
};
