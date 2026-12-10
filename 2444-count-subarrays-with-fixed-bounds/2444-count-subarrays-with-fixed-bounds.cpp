class Solution {
public:
    long long countSubarrays(vector<int>& nums, int minK, int maxK) 
    {
        int n = nums.size();
        
        long long sum = 0;

        int mink_idx = -1, maxk_idx = -1, reset_idx = -1;

        int start = 0, end = 0;
        while (end < n)
        {
            if (nums[end] < minK || nums[end] > maxK)
            {
                reset_idx = end;
            }

            if (nums[end] == minK)
            {
                mink_idx = end;
            }

            if (nums[end] == maxK)
            {
                maxk_idx = end;
            }

            sum = sum + max(0, (min(mink_idx, maxk_idx) - reset_idx));

            end++;
        } 
      
       return sum;
        
    }
};