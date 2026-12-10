class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int, int> k;

        for(int i = 0;i < nums.size();i++)
        {
            if( k.find(target - nums[i]) == k.end() )
            {
                k[nums[i]] = i;
            }
            else
            {
                return { k[target - nums[i]], i };
            }
        }
        return {};
    }
};