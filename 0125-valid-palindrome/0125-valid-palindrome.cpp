class Solution {
public:
    bool isPalindrome(string s) {
        if (s.empty())
        {
            return true;
        }
        string new_string = "";
        for (int i=0;s[i]!='\0';i++)
        {
            if (isalnum(s[i]))
            {
                new_string+=tolower(s[i]);
            }
        }
        int n=new_string.length();
        int i=0;
        int j=n-1;
        while(i<j)
        {
            if (new_string[i]!=new_string[j])
            {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
};