class Solution {
   private:
    void helper(vector<int>& nums, int idx, vector<int>& temp, vector<vector<int>>& result) {
        result.push_back(temp);
        for (int a = idx; a < nums.size(); a++) {
            if (a > idx && nums[a] == nums[a - 1]) continue;
            temp.push_back(nums[a]);
            helper(nums, a + 1, temp, result);
            temp.pop_back();
        }
    }

   public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> temp;
        vector<vector<int>> result;
        sort(nums.begin(), nums.end());
        helper(nums, 0, temp, result);
        return result;
    }
};
