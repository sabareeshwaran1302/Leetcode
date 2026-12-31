class Solution {
public:

    pair<int,int> expandAroundCenter(const string& s,int n,int left,int right)
    {
        while(left>=0 && right<n && s[left]==s[right])
        {
            left--;
            right++;
        }

        return{left+1,right-left-1};
    }
    string longestPalindrome(string s) 
    {
        int n=(int)s.size();
        int bestStart=0;
        int bestLength=0;

        for(int i=0;i<n;i++)
        {
            auto oddLength=expandAroundCenter(s,n,i,i);

            auto evenLength=expandAroundCenter(s,n,i,i+1);

            auto candidate = oddLength.second>=evenLength.second ? oddLength : evenLength;

            if(candidate.second > bestLength)
            {
                bestLength=candidate.second;
                bestStart=candidate.first;
            }
        }

        return s.substr(bestStart,bestLength);
        
        
    }
};
