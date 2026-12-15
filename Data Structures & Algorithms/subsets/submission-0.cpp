class Solution {
   private:
    vector<vector<int>> result;
    void helper(vector<int>& nums, vector<int>& temp, int index) {
        if (index == nums.size()) {
            result.push_back(temp);
            return;
        }
        helper(nums, temp, index + 1);
        temp.push_back(nums[index]);
        helper(nums, temp, index + 1);
        temp.pop_back();
    }

   public:
    vector<vector<int>> subsets(vector<int>& nums) {
        vector<int> temp;
        helper(nums, temp, 0);
        return result;
    }
};
