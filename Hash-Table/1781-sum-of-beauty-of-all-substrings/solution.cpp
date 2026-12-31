class Solution {
public:
    int beautySum(string s) 
    {
        int n=s.size();
        int totalbeauty=0;

        for(int i=0;i<n;i++)
        {
            vector<int>frequency(26,0);

            for(int j=i;j<n;j++)
            {
                frequency[s[j]-'a']++;
            

            int maxFrequency=0;
            int minFrequency=j-i+1;

            for(int f:frequency)
            {
                if(f>0)
                {
                    maxFrequency=max(maxFrequency,f);
                    minFrequency=min(minFrequency,f);
                }
            }

            totalbeauty+=maxFrequency-minFrequency;
            }

            

        }

        return totalbeauty;

        
    }
};
