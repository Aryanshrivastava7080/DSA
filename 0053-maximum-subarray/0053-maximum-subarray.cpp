class Solution {
public:
    int maxSubArray(vector<int>& nums) {
    //     int currSum = nums[0];
    //     int maxSum = nums[0];

    //     for(int i=1; i<nums.size(); i++){
    //         currSum = max(currSum+nums[i],nums[i]);
    //         maxSum = max(maxSum,currSum);
    //     }
    //     return maxSum;
    // }
    int sum=0;
        int maxi= INT_MIN;
        for(int i=0; i<nums.size(); i++){
            sum+=nums[i];
            maxi=max(sum,maxi);
            if(sum<0) sum=0;
        }
        return maxi;
    }
};