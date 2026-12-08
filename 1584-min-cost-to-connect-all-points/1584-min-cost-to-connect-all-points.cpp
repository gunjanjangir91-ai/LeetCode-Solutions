class Solution {
public:
    int minCostConnectPoints(vector<vector<int>>& points) {
        int n = points.size();
        vector<int> mst_dist(n, INT_MAX);
        vector<bool> visited(n, false);
        for (int i=0;i<n;i++)
        {
            mst_dist[i] = INT_MAX;
        }
        mst_dist[0] = 0;
        int sum = 0;
        for (int i=0;i<n;i++)
        {
            int mini = INT_MAX;
            int u = -1;
            for (int j=0;j<n;j++)
            {
                if (!visited[j]&&mst_dist[j]<mini)
                {
                    mini = mst_dist[j];
                    u=j;
                }
            }
            visited[u] = true;
            sum+=mini;
            for (int j=0;j<n;j++)
            {
                if (!visited[j])
                {
                    int d = abs(points[u][0] - points[j][0]) +
                            abs(points[u][1] - points[j][1]);
                if (d<mst_dist[j])
                {
                    mst_dist[j] = d;
                }
                }
            }
        }
        return sum;
    }
};