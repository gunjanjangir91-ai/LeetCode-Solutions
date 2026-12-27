class Solution {
public:
    vector<int> maxSubsequence(vector<int>& nums, int k) {
        priority_queue<pair<int,int>,vector<pair<int,int>>,greater<pair<int,int>>>pq;
        for(int i=0;i<k;i++)
        {
            pq.push({nums[i],i});
        }
        for(int j=k;j<nums.size();j++)
        {
            if(pq.top().first<nums[j])
            {
                pq.pop();
                pq.push({nums[j],j});
            }
        }
        vector<pair<int,int>> temp;

        while (!pq.empty()) {
        temp.push_back(pq.top());
        pq.pop();
        }

        sort(temp.begin(), temp.end(), [](auto a, auto b) {
            return a.second < b.second;
        });
        vector<int> ans;

        for (int i = 0; i < temp.size(); i++) {
            ans.push_back(temp[i].first);
        }
        return ans;
    }
};