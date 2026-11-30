class Solution {
public:
    int maxSubArray(vector<int>& nums) {
       int CurrSum = nums[0];
       int maxsum = nums[0];
       for(int i = 1; i< nums.size();i++)
       {
        CurrSum = max(nums[i],CurrSum+ nums[i]);
        maxsum = max(maxsum,CurrSum);

       }
       return maxsum; 
    }
};