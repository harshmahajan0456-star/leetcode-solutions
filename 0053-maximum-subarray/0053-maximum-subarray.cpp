class Solution {
public:
    int maxSubArray(vector<int>& nums) 
    {
        int n = nums.size();
        int prefix_sum = 0, max_sum = INT_MIN;

        int i;
        for (i = 0; i < n; i++)
        {
            prefix_sum = prefix_sum + nums[i];

            max_sum = max(max_sum, prefix_sum);

            if (prefix_sum < 0)
            {
                prefix_sum = 0;
            }
        }

        return max_sum;

    }
};