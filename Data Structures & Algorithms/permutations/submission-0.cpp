class Solution {
    void helper(vector<int>& nums, vector<bool>& occupied, vector<int>& temp,
                vector<vector<int>>& result) {
        for (int a = 0; a < nums.size(); a++) {
            if (!occupied[a]) {
                occupied[a] = true;
                temp.push_back(nums[a]);
                if (temp.size() == nums.size()) {
                    result.push_back(temp);
                } else {
                    helper(nums, occupied, temp, result);
                }
                temp.pop_back();
                occupied[a] = false;
                if (temp.size() == nums.size()) return;
            }
        }
    }

   public:
    vector<vector<int>> permute(vector<int>& nums) {
        vector<int> temp;
        vector<vector<int>> result;
        vector<bool> occupied(nums.size());
        helper(nums, occupied, temp, result);

        return result;
    }
};
