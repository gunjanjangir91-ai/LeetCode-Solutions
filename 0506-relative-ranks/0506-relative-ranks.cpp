class Solution {
public:
    vector<string> findRelativeRanks(vector<int>& score) {
        priority_queue<pair<int,int>>pq;
        for (int i=0;i<score.size();i++)
        {
            pq.push({score[i],i});
        }
        vector<string> ans(score.size());
        int rank=1;
        while(!pq.empty())
        {
            int i=pq.top().second;
            pq.pop();
            if(rank==1)
            {
                ans[i] = "Gold Medal";
            }
            else if(rank==2)
            {
                ans[i] = "Silver Medal";
            }
            else if(rank==3)
            {
                ans[i] = "Bronze Medal";
            }
            else{
                ans[i] = to_string(rank);
            }
            rank++;
        }
        return ans;
    }
};