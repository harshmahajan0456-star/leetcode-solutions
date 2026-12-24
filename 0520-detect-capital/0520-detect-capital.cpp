class Solution {
public:
    bool detectCapitalUse(string word) 
    {
        int n = word.size();
        
        if ((word[0] >= 65 && word[0] <= 90) && (word[n - 1] >= 65 && word[n - 1] <= 90))
        {
            int i;
            for (i = 1; i < n - 1; i++)
            {
                if (word[i] >= 97 && word[i] <= 122)
                {
                    return false;
                }
            }
        }

        else if ((word[0] >= 97 && word[0] <= 122) && (word[n - 1] >= 97 && word[n - 1] <= 122))
        {
            int i;
            for (i = 1; i < n - 1; i++)
            {
                if (word[i] >= 65 && word[i] <= 91)
                {
                    return false;
                }
            }
        }
        
        else if ((word[0] >= 65 && word[0] <= 90) && (word[n - 1] >= 97 && word[n - 1] <= 122))
        {
            int i;
            for (i = 1; i < n - 1; i++)
            {
                if (word[i] >= 65 && word[i] <= 91)
                {
                    return false;
                }
            }
        }
        else
        {
            return false;
        }


        return true;

    }
};