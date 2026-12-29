class Solution {
   private:
    vector<string> result;
    void helper(int n, int lcnt, int rcnt, string& temp) {
        if (lcnt == rcnt && lcnt == n) {
            result.push_back(temp);
            return;
        }
        if (n > lcnt) {
            temp += '(';
            helper(n, lcnt + 1, rcnt, temp);
            temp.pop_back();
        }
        if (lcnt > rcnt) {
            temp += ')';
            helper(n, lcnt, rcnt + 1, temp);
            temp.pop_back();
        }
    }

   public:
    vector<string> generateParenthesis(int n) {
        string temp;
        helper(n, 0, 0, temp);
        return result;
    }
};
