class Solution {
public:
    int maxArea(vector<int>& height) {
        int n = height.size();
        int left = 0;
        int right = n-1;
        int maxArea = INT_MIN;
        int area;
        while(left< right)
        {
            if(height[left]<=height[right])
            {
                area = height[left] * (right-left) ;
                maxArea = max(area,maxArea);
                left++;
            }
            else{
                area = height[right] * (right-left) ;
                maxArea = max(area,maxArea);
                right--;
            }
        }
        return maxArea;
    }
};