class Solution {
public:
    int maxConsecutiveAnswers(string answerKey, int k) 
    {
        int n = answerKey.length();
        int ans = 0;

        int start = 0, end = 0;
        int countFalse = 0;

        while (end < n)
        {
            if (answerKey[end] == 'F')
            {
                countFalse++;          
            } 

            while (countFalse > k)
            {
                if (answerKey[start] == 'F')
                {
                    countFalse--;
                }
                start++;
            }

            ans = max(ans, end - start + 1);
            end++;

        }

        start = 0, end = 0;
        int countTrue = 0;

        while (end < n)
        {
            if (answerKey[end] == 'T')
            {
                countTrue++;          
            } 

            while (countTrue > k)
            {
                if (answerKey[start] == 'T')
                {
                    countTrue--;
                }
                start++;
            }

            ans = max(ans, end - start + 1);
            end++;

        }

        return ans;

    }
};