class Solution {
  public:
    vector<int> twoSum(vector<int>& arr, int target) {
        // code here
        unordered_map<int, int>mp;
        int n = arr.size();
        
        for(int i=0;i<n;i++){
            int rem = target - arr[i];
            if(mp.find(rem) != mp.end())
                return{mp[rem] +1, i+1};
            
            mp[arr[i]] = i;
        }
        
        return{-1, -1};
    }
};