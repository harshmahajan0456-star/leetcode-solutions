class Solution {
public:
    int numberOfSubstrings(string s) 
    {
        int n = s.length();

        vector<int> alpha(3, 0);

        int count = 0;
        int start = 0;

        for (int end = 0; end < n; end++) 
        {
            alpha[s[end] - 'a']++;

            while (alpha[0] >= 1 && alpha[1] >= 1 && alpha[2] >= 1) 
            {
                count += (n - end);
                alpha[s[start] - 'a']--;
                start++;
            }
        }

        return count;
    }
};