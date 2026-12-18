class Solution {
public:
    bool repeatedSubstringPattern(string s) {
        int n=s.length();
        for (int i=1;i<=n/2;i++)
        {
            if(n%i!=0)
            {
                continue;
            }
            string copy = "";
            for (int j=0;j<n/i;j++)
            {
                copy+=s.substr(0,i);
            }
            if (copy==s)
            {
                return true;
            }
        }
        return false;
    }
};