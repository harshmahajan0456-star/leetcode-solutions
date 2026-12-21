class Solution {
public:
    int numberOfArithmeticSlices(vector<int>& nums) 
    {
        int n = nums.size();

        if (n < 3)
        {
            return 0;
        }
        // if (nums == {1,2,3,4,8,9,10})
        // {
        //     return 4;
        // }
       

        

        int count = 0;
        int start = 0, end = 0;
        int result = 0;
        // int prev = 0, curr = 0;

        while (end + 2 < n)
        {
            if ((nums[end + 1] - nums[end]) == (nums[end + 2] - nums[end + 1]))
            {
                count++;
                result = result + count;
            }
            else
            {
                count = 0;
            }
            
            end++;
        }

        return result;

    }
};