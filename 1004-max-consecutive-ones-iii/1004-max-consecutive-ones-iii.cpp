class Solution {
public:
    int longestOnes(vector<int>& nums, int k) {
        int l=0,r=0;
        int value=0,max_value=0;
        int zeros=0;
        for(r=0;r<nums.size();r++)
        {
            if(nums[r]==0)
            {
                zeros++;
            }
            while(zeros>k)
            {
                if(nums[l]==0)
                {
                    zeros--;
                }
                l++;
            }
            value=r-l+1;
            max_value=max(max_value,value);
        }
        return max_value;
    }
};