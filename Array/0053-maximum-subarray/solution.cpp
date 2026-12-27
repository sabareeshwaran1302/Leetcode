class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        if(n==0)return 0;
        int currSum=nums[0],maxSum=nums[0];
        for(int i=1;i<n;i++)
        {
            currSum=max(nums[i],currSum+nums[i]);
if(currSum>maxSum)
{
maxSum=currSum;}
        }
        return maxSum;
        
    }
};
