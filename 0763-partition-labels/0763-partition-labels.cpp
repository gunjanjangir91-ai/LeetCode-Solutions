class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> last(26,0);
        vector<int> ans;
        int end=0;
        int start=0;
        for (int i=0;i<s.length();i++)
        {
            last[s[i]-'a']=i;
        }
        for (int i=0;i<s.length();i++)
        {
            end=max(end,last[s[i]-'a']);
            if (end==i)
            {
                int length=i-start+1;
                ans.push_back(length);
                start=i+1;
            }
        }
        return ans;
    }
};