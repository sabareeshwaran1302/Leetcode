class Solution {
public:
    int majorityElement(vector<int>& nums) 
    {
        unordered_map<int,int>mp;
        int result=0,majority=0;
        for(int i : nums)
        {
            mp[i]+=1;
            if(mp[i] > majority)
            {
                result = i;
                majority=mp[i];
            }        
        }
        return result;
        
    }
};
