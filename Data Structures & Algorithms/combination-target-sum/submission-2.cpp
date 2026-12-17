class Solution {
    void helper(vector<int>& nums, int target, int idx, int sum, vector<int>& temp,
                vector<vector<int>>& res) {
        for (int a = idx; a < nums.size(); a++) {
            int temp_Sum = sum + nums[a];
            if (temp_Sum < target) {
                temp.push_back(nums[a]);
                helper(nums, target, a, sum + nums[a], temp, res);
                temp.pop_back();
            } else if (temp_Sum == target) {
                temp.push_back(nums[a]);
                res.push_back(temp);
                temp.pop_back();
                return;
            } else {
                return;
            }
        }
    }

   public:
    vector<vector<int>> combinationSum(vector<int>& nums, int target) {
        vector<int> temp;
        vector<vector<int>> res;
        sort(nums.begin(), nums.end());
        helper(nums, target, 0, 0, temp, res);
        return res;
    }
};
