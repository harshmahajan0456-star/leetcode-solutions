class Solution {
public:
    int maxArea(vector<int>& height) 
    {
        int area = 0;
        int left = 0, right = height.size() - 1;
        int maxA = 0, breadth, length;

        while (left < right)
        {
            length = min(height[left], height[right]);
            breadth = right - left;
            area = length * breadth;

            maxA = max(area, maxA);

            if (height[left] < height[right])
            {
                left++;
            }
            else
            {
                right--;
            }
        }      
        return maxA;
    }
};