class Solution {
public:
    int maxProduct(vector<int>& nums) 
    {
        int n = nums.size();

        int prefix_pro = 1;
        int max_pro = INT_MIN;

        int i;
        for (i = 0; i < n; i++)
        {
            prefix_pro = prefix_pro * nums[i];

            max_pro = max(max_pro, prefix_pro);

            if (prefix_pro == 0)
            {
                prefix_pro = 1;
            }


        }

        int pre_pro2 = 1;

        for (i = n - 1; i >= 0; i--)
        {
            pre_pro2 = pre_pro2 * nums[i];

            max_pro = max(max_pro, pre_pro2);

            if (pre_pro2 == 0)
            {
                pre_pro2 = 1;
            }
        }

        return max_pro;
        
    }
};