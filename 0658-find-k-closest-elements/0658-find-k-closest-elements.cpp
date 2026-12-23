class Solution {
public:
    vector<int> findClosestElements(vector<int>& arr, int k, int x) 
    {
        int n = arr.size();
        vector<int> result;

        int start = 0, end = n - 1;

        while ((end - start) + 1 > k)
        {
            if (abs(arr[start] - x) > abs(arr[end] - x))
            {
                start++;
            }
            else if (abs(arr[start] - x) == abs(arr[end] - x) && arr[start] > arr[end])
            {
                start++;
            }

            else
            {
                end--;
            }
        }

    
        int i;
       for (i = start; i <= end; i++)
       {
            result.push_back(arr[i]);
       }

       return result;



        return result;


    }
};