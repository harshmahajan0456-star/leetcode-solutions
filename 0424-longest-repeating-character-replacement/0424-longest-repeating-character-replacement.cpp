class Solution {
public:
    int characterReplacement(string s, int k) 
    {
        int n = s.length();

        vector<int> alpha_set(26, 0);

        int start = 0, end = 0;
        int max_freq = 0, max_size = 0;
        int window_size;

        while (end < n)
        {
            alpha_set[s[end] - 'A']++;

            max_freq = max(max_freq, alpha_set[s[end] - 'A']);

            window_size = end - start + 1;

            while (window_size - max_freq > k)
            {
                alpha_set[s[start] - 'A']--;
                start++;

                window_size = end - start + 1;
            }

            max_size = max(max_size, window_size);

            end++;
        }

        return max_size;
    }
};