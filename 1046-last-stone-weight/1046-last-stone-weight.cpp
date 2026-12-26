class Solution {
public:
    int lastStoneWeight(vector<int>& stones) {
        int n = stones.size();
        while(n>1)
        {
            sort(stones.begin(),stones.end());
            int x=stones[n-2];
            int y=stones[n-1];
            stones.pop_back();
            stones.pop_back();
            if (x!=y)
            {
                stones.push_back(abs(x-y));
            }
            n=stones.size();
        }
        if(stones.empty())
        {
            return 0;
        }
        return stones[0];
    }
};