class Solution {
public:
    bool checkRecord(string s) 
    {
        int n = s.length();

        int count_A = 0;
        int count_L = 0;

        int i = 0;
        while (i < n)
        {
            if (count_A >=2 || count_L == 3)
            {
                return false;
            }
            if (s[i] == 'A')
            {
                count_A++;
                if (count_A >= 2)
                {
                    return false;
                }
                count_L = 0;
            }
            else if (s[i] == 'P')
            {
                count_L = 0;
            }
            else
            {
                count_L++;
                if (count_L == 3)
                {
                    return false;
                }
            }
            i++;
        }

        return true;

    }
};