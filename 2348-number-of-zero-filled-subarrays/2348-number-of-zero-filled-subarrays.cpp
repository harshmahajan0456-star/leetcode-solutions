class Solution {
public:
    long long zeroFilledSubarray(vector<int>& nums) 
    {
        int n = nums.size();

        long long count = 0;
        int start = 0, end = 0;
        while (end < n)
        {
            if (nums[end] != 0)
            {
                start = end;
                start++;
            }
            else
            {
                count = count + (end - start + 1);
            }
            end++;
        }

        return count;

    }
};