class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mx = 0, mn = prices[0];
        for(int i = 1; i < prices.size(); i++) {
            mn = min(prices[i], mn);
            mx = max(prices[i] - mn, mx);
        }
        return mx;
    }
};
