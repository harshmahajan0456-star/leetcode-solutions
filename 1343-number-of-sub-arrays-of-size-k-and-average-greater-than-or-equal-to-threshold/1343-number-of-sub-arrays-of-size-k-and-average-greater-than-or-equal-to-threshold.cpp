class Solution {
public:
    int numOfSubarrays(vector<int>& arr, int k, int threshold) 
    {
        int n = arr.size();

        int sum = 0;

        int i;
        for (i = 0; i < k; i++)
        {
            sum = sum + arr[i];
        }

        int ans = 0;
        int avg = sum / k;

        if (avg >= threshold)
        {
            ans++;
        }

        int start = 0, end = k;

        while (end < n)
        {
            sum = sum - arr[start];
            start++;

            sum = sum + arr[end];
            end++;

            avg = sum / k;

            if (avg >= threshold)
            {
                ans++;
            }
        }

        return ans;
    }
};