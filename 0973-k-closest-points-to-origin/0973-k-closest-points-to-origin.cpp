class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        priority_queue<pair<int,int>> pq;
        for (int i=0;i<k;i++)
        {
            int d = points[i][0]*points[i][0] + points[i][1]*points[i][1];
            pq.push({d,i});
        }
        for (int j=k;j<points.size();j++)
        {
            int d = points[j][0]*points[j][0] + points[j][1]*points[j][1];
            if(d<pq.top().first)
            {
                pq.pop();
                pq.push({d,j});
            }
        }
        vector<vector<int>> ans;
        while(!pq.empty())
        {
            int i=pq.top().second;
            pq.pop();
            ans.push_back(points[i]);
        }
        return ans;
    }
};