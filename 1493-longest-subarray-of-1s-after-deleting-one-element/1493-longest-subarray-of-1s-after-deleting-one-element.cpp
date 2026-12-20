class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int l=0,r=0;
        int k=1;
        int n=nums.size();
        int value=0,max_value=0;
        for(r;r<n;r++)
        {
            if(nums[r]==0)
            {
                k--;
            }
            while(k<0)
            {
                if(nums[l]==0)
                {
                    k++;
                }
                l++;
            }
            max_value=max(r-l,max_value);
        }
        return max_value;
    }
};