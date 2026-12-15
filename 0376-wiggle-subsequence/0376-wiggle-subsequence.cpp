class Solution {
public:
    int wiggleMaxLength(vector<int>& nums) {
        int n=nums.size();
        int ans=1;
        vector<int> up(n,1);
        vector<int> down(n,1);
        for (int i=0;i<n;i++)
        {
            for (int j=0;j<i;j++)
            {
                if (nums[i]-nums[j]>0)
                {
                    up[i] = max(up[i],down[j]+1);
                }
                else if(nums[i]-nums[j]<0){
                    down[i] = max(down[i],up[j]+1);
                }
                ans = max(ans,max(up[i],down[i]));
            }
        }
        return ans;
    }
};