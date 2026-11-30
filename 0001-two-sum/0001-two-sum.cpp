class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) 
    {
        int n = nums.size();

        // Keep a sorted copy; preserve the original array
        vector<int> sorted = nums;
        sort(sorted.begin(), sorted.end());

        int start = 0, end = n - 1;

        while (start < end)
        {
            int sum = sorted[start] + sorted[end];

            if (sum > target)
            {
                end--;
            }
            else if (sum < target)
            {
                start++;
            }
            else
            {
                // Find the original indices
                int first = -1, second = -1;

                for (int i = 0; i < n; i++)
                {
                    if (first == -1 && nums[i] == sorted[start])
                    {
                        first = i;
                    }
                    else if (second == -1 && nums[i] == sorted[end])
                    {
                        second = i;
                    }
                }

                return {first, second};
            }
        }

        return {};

    }
};