class Solution {
public:
    int maxProfit(vector<int>& prices) {
        if (prices.empty()) return 0;

        int min_price = prices[0];
        int max_pr = 0;

        for (int i = 1; i < prices.size(); i++) {
            if (prices[i] < min_price) {
                min_price = prices[i];          
            } else if (prices[i] - min_price > max_pr) {
                max_pr = prices[i] - min_price; 
            }
        }
        return max_pr;
    }
};