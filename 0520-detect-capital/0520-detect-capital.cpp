class Solution {
public:
    bool detectCapitalUse(string word) {
        if(word.length()==1)
        {
            return true;
        }
        for (int i=1;word[i]!='\0';i++)
        {
            if (isupper(word[0]))
            {
                if(isupper(word[1]))
                {
                    if(!isupper(word[i]))
                    {
                        return false;
                    }
                }
                else{
                    if(!islower(word[i]))
                    {
                        return false;
                    }
                }
            }
            else{
                if(!islower(word[i]))
                {
                    return false;
                }
            }
        }
        return true;
    }
};