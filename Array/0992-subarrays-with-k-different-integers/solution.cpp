class Solution {
public:
    int atmostKdistinct(vector<int>& nums,int k)
    {
        if(k<=0)
            return 0;
        int l=0,r=0,count=0;
        map<int,int>mp;
        while(r<nums.size())
        {
            mp[nums[r]]++;
            while(mp.size() > k)
            {
                mp[nums[l]]--;
                if(mp[nums[l]]==0)
                {
                    mp.erase(nums[l]);
                }
                l++;
            }
            count=count+(r-l+1);
            r++;
        }
        return count;
    }
    int subarraysWithKDistinct(vector<int>& nums, int k) {
        return atmostKdistinct(nums,k)-atmostKdistinct(nums,k-1);

        
    }
};
