class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        int x= target;

        unordered_map<int,int> mp;

        for(int i=0; i<n; i++){
           int need = x-nums[i];
           if(mp.count(need)){
            return {mp[need],i};
           }
           mp[nums[i]] = i;
        }
        return{};
    }
};