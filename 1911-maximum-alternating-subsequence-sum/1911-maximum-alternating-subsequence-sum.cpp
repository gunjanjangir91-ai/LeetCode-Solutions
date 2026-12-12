class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        vector<long long> even(n,0);
        vector<long long> odd(n,0);
        even[0] = 0;
        odd[0] = nums[0];
        for (int i=1;i<n;i++)
        {
            even[i] = max(even[i-1],odd[i-1]-nums[i]);
            odd[i] = max(odd[i-1],even[i-1]+nums[i]);
        }
        return max(even[n-1],odd[n-1]);
    }
};