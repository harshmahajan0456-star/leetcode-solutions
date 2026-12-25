class Solution {
public:
    vector<int> findAnagrams(string s, string p) 
    {
        int n = s.length(), m = p.length();

        vector<int> count_p_alpha(26, 0);
        vector<int> count_s_alpha(26, 0);
        vector<int> ans;

        int i;
        for (i = 0; i < m; i++)
        {
            count_p_alpha[p[i] - 'a']++;
        }
    
        for (i = 0; i < n - m + 1; i++)
        {
            int j = i;
            while (j < m + i)
            {
                count_s_alpha[s[j] - 'a']++;
                j++;
            }

            bool flag = false;
            int k;
            for (k = 0; k < 26; k++) 
            {
                if (count_p_alpha[k] != count_s_alpha[k])
                {
                    flag = true;
                }
                count_s_alpha[k] = 0; 
}

            if (flag == false)
            {
                ans.push_back(i);
            }
                      
        }


      return ans;

    }
};