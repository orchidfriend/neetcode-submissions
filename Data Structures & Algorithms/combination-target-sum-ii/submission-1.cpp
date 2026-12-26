class Solution {
   private:
    vector<vector<int>> result;
    void helper(vector<int>& candidates, int target, int idx, int tsum, vector<int> arr) {
        for (int a = idx; a < candidates.size(); a++) {
            if (a > idx && candidates[a] == candidates[a - 1]) continue;
            int temp = candidates[a] + tsum;
            if (temp > target) return;

            arr.push_back(candidates[a]);
            if (temp == target) {
                result.push_back(arr);
                return;
            } else
                helper(candidates, target, a + 1, temp, arr);

            arr.pop_back();
        }
    }

   public:
    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        vector<int> arr;
        sort(candidates.begin(), candidates.end());
        helper(candidates, target, 0, 0, arr);
        return result;
    }
};
