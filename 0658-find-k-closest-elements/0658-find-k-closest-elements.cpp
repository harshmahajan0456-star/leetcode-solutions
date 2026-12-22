class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) 
    {
        int n = arr.size();

        vector<int> result;

        int i;
        for (i = 0; i < n - 1; i++)
        {
            int j;
            for (j = 0; j < n - i - 1; j++)
            {
                if (abs(arr[j] - x) > abs(arr[j + 1] - x))
                {
                    swap(arr[j+1], arr[j]);
                }
                else if (abs(arr[j] - x) == abs(arr[j + 1] - x) && arr[j] > arr[j + 1])
                {
                    swap(arr[j+1], arr[j]);
                }
            }
        }

        for (i = 0; i < k; i++)
        {
            result.push_back(arr[i]);
        }

        sort(result.begin(), result.end());

        return result;

    }
};