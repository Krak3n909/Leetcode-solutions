class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        if(nums.size() < 2)
        {
            return 1;
        }
        int lastElement = nums[0];
        int uniqueCount = 1;
        for(int i = 1;i < nums.size();i++)
        {
            if(nums[i] > lastElement)
            {
                lastElement = nums[i];
                swap(nums[i], nums[uniqueCount]);
                uniqueCount++;
            }
        }
        return uniqueCount;
    }
};