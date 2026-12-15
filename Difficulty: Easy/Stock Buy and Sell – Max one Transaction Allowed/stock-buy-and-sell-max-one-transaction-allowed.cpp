class Solution {
  public:
    int maxProfit(vector<int> &prices) {
        // code here
        int n = prices.size();
        int mini = INT_MAX;
        int maxP = 0;
        
        for(int i=0;i<n;i++){
            maxP = max(maxP, prices[i] - mini);
            mini = min(prices[i], mini);
        }
        return maxP;
    }
};
