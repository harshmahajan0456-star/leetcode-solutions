class Solution {
public:
    bool checkInclusion(string s1, string s2) 
    {
        int n = s1.length(), m = s2.length();

        if (n > m) return false;

        vector<int> aux(26, 0);

        int i;
        for (i = 0; i < n; i++)
        {
            aux[s1[i] - 'a']++;
            aux[s2[i] - 'a']--;
        }

        int k = 0;
        for (i = 0; i < 26; i++)
        {
            if (aux[i] != 0)
                k++;
        }

        if (k == 0) return true;

        int start = 0, end = n;

        while (end < m)
        {
            aux[s2[start] - 'a']++;
            aux[s2[end] - 'a']--;

            k = 0;

            for (i = 0; i < 26; i++)
            {
                if (aux[i] != 0)
                    k++;
            }

            if (k == 0)
                return true;

            start++;
            end++;
        }

        return false;

    }
};