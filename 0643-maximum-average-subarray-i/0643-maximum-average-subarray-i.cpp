class Solution {
public:
    double findMaxAverage(vector<int>& nums, int k) {
        double avg=0.0,max_sum=0.0;
        double sum=0.0;
        int n=nums.size();
        int i=0,j=k-1;
        for(i=0;i<k;i++)
        {
            sum+=nums[i];
        }
        i=0;
        max_sum=sum;
        while(j<n-1)
        {
            sum-=nums[i];
            i++;
            j++;
            sum+=nums[j];
            max_sum=max(sum,max_sum);
        }
        return max_sum/k;
    }
};