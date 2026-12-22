class Solution {
public:
    int maxArea(vector<int>& height) {
        int left=0;
        int l=height.size();
        int right=l-1;
        int result=0;
        int area=0;
        while(left<right)
        {
            area=(right-left)*min(height[left],height[right]);
            result=max(area,result);
            if(min(height[left],height[right])==height[left])
            {
                left++;
            }
            else if(min(height[left],height[right])==height[right])
            {
                right--;
            }
            else if(min(height[left],height[right])==height[left] && min(height[left],height[right])==height[right])
            {
                right--;
            }
        }
        return result;
    }
};