class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        map<int, int>mp;

        for(int i=0;i<n;i++){
            int res = target - nums[i];

            if(mp.find(res) != mp.end())
                return {mp[res], i};  //position increase return{mp[res] +1, i+1};

            mp[nums[i]] = i;
        }

        return {};  //return {-1, -1};
    }
};