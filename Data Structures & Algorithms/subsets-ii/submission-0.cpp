class Solution {
   private:
    void helper(vector<int>& nums, int idx, vector<int>& tempS, vector<vector<int>>& result) {
        result.push_back(tempS);
        for (int a = idx; a < nums.size(); a++) {
            if (a > idx && nums[a] == nums[a - 1]) continue;
            tempS.push_back(nums[a]);
            helper(nums, a + 1, tempS, result);
            tempS.pop_back();
        }
        //}
    }

   public:
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        vector<int> tempS;
        vector<vector<int>> result;

        sort(nums.begin(), nums.end());
        helper(nums, 0, tempS, result);
        return result;
    }
};
