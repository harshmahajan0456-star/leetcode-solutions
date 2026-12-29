class Solution {
public:
    int totalFruit(vector<int>& fruits) 
    {
        int n = fruits.size();

        int basket_A = fruits[0], basket_B = -1;
        int count_A = 1, count_B = 0;
        int max_fruits = 1, size;

        int start = 0, end = 1;
        while (end < n)
        {
            if (fruits[end] != basket_A && fruits[end] != basket_B)
            {
                while (count_A > 0 && count_B > 0)
                {
                    if (fruits[start] == basket_A)
                    {
                        count_A--;
                    }
                    else if (fruits[start] == basket_B)
                    {
                        count_B--;
                    }
                    start++;
                }
            }

            if (count_B == 0)
            {
                basket_B = fruits[end];
            }
            else if (count_A == 0)
            {
                basket_A = fruits[end];
            }
            if (fruits[end] == basket_A || fruits[end] == basket_B)
            {
                if (fruits[end] == basket_A)
                {
                    count_A++;
                }
                else if (fruits[end] == basket_B)
                {
                    count_B++;
                }
            }

            

            size = count_A + count_B;
            max_fruits = max(max_fruits, size); 

            end++;

        }
        return max_fruits;
    }
};