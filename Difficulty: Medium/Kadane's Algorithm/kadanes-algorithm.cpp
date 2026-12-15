class Solution {
  public:
    int maxSubarraySum(vector<int> &arr) {
        // Code here
        int n = arr.size();
        int totalmax = arr[0];
        int currmax = arr[0];
        
        for(int i=1;i<n;i++){
            currmax = max(arr[i], arr[i] + currmax);
            totalmax = max(currmax, totalmax);
        }
        
        return totalmax;
    }
};