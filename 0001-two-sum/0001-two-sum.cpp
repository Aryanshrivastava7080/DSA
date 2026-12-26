class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        int n = nums.size();
        int x= target;

        for(int i=0; i<n; i++){
            for(int j=i+1; j<n; j++){
                if(nums[i]+nums[j]==x){
                    return{i,j};
                }
            }
           
        }
        return {};
    }

    //     unordered_map<int,int> mp;

    //     for(int i=0; i<n; i++){
    //        int need = x-nums[i];
    //        if(mp.count(need)){
    //         return {mp[need],i};
    //        }
    //        mp[nums[i]] = i;
    //     }
    //     return{};
    // }
};