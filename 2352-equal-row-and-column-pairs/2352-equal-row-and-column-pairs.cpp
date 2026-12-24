class Solution {
public:
    int equalPairs(vector<vector<int>>& grid) {
        int pairs=0;
        int i,j,k;
        int n=grid.size();
        for(i=0;i<n;i++)
        {
            for(j=0;j<n;j++)
            {
                bool pair=true;
                for(k=0;k<n;k++)
                {
                    if(grid[i][k]!=grid[k][j])
                    {
                        pair=false;
                        break;
                    }
                }
                if(pair)
                {
                    pairs++;
                }
            }
        }
        return pairs;
    }
};