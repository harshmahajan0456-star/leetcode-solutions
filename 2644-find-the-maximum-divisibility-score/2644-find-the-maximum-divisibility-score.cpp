class Solution {
public:
    int maxDivScore(vector<int>& nums, vector<int>& divisors) 
    {
        int n = nums.size();
        int m = divisors.size();

        int max_score = INT_MIN, ans;

        int i = 0;
        while (i < m)
        {
            int score = 0;
            int j = 0;
            while (j < n)
            {
                if (nums[j] % divisors[i] == 0)
                {
                    score++;
                }
                j++;
            }

            if (score > max_score)
            {
                max_score = score;
                ans = divisors[i];
            }

            else if (score == max_score && divisors[i] < ans)
            {
                ans = divisors[i];
            }
            
            i++;
        }  

        return ans;

    }
};