class Solution {
public:
    int longestOnes(vector<int>& nums, int k) 
    {
        int n = nums.size();

        int start = 0, end = 0;

        int ans = 0, count_zero = 0;

        while (end < n)
        {
            if (nums[end] == 0)
            {
                count_zero++;
            }

            while (count_zero > k)
            {
                if (nums[start] == 0)
                {
                    count_zero--;
                }

                start++;
            }

            ans = max(ans, end - start + 1);
            end++;
        }

        return ans;

    }
};