class Solution {
public:
    vector<int> findAnagrams(string s, string p) 
    {
        int n = s.length(), m = p.length();

        vector<int> count_p_alpha(26, 0);
       
        vector<int> ans;

       

        int i;
        for (i = 0; i < m; i++)
        {
            count_p_alpha[p[i] - 'a']++;
        }
    
        for (i = 0; i < n - m + 1; i++)
        {
            vector<int> count_s_alpha(26, 0);
            int j = i;
            while (j < m + i)
            {
                count_s_alpha[s[j] - 'a']++;
                j++;
            }

        

            if (count_s_alpha == count_p_alpha)
            { 
                ans.push_back(i);
            
            }
                
                

        }
      return ans;

    }
};