class Solution {
public:
    int longestConsecutive(vector<int>& nums) 
    {
        int longestLength = 0;

        unordered_map<int, bool> exploredMap;

        for (int i = 0; i < nums.size(); i++)
        {
            exploredMap[nums[i]] = false;
        }

        for (int i = 0; i < nums.size(); i++)
        {
            int num = nums[i];
            int currentLength = 1;
            
            int nextNum = num + 1;

            while (exploredMap.find(nextNum) != exploredMap.end() &&
                   exploredMap[nextNum] == false)
            {
                currentLength++;

                exploredMap[nextNum] = true;

                
                nextNum++;
            }

            
            int prevNum = num - 1;

            while (exploredMap.find(prevNum) != exploredMap.end() &&
                   exploredMap[prevNum] == false)
            {
                currentLength++;

                exploredMap[prevNum] = true;

               
                prevNum--;
            }

            longestLength = max(longestLength, currentLength);
        }

        return longestLength;
    }
};