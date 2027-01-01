class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int candidate =0;
        int cnt=0;

        for(int i=0; i<nums.size(); i++){
            int num=nums[i];

            if(cnt == 0){
                candidate = num;
            }
            if( num == candidate){
                cnt++;
            }else{
                cnt--;
            }
        }
        return candidate;
           
    }
};