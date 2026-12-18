class Solution {
   public:
    int leastInterval(vector<char>& tasks, int n) {
        vector<int> count(26);
        for (auto& task : tasks) {
            count[task - 'A']++;
        }
        priority_queue<int> mheap;
        for (int a = 0; a < 26; a++) {
            if (count[a] > 0) {
                mheap.push(count[a]);
            }
        }
        queue<int> q;
        int time = 0;
        while (!mheap.empty() || q.size()) {
            if (!mheap.empty()) {
                if (mheap.top() - 1 > 0) {
                    q.push(mheap.top() - 1);
                }
                mheap.pop();
            }
            time++;
            if ((time % (n + 1)) == 0) {
                while (q.size()) {
                    if (q.front() != 0) {
                        mheap.push(q.front());
                    }
                    q.pop();
                }
            }
        }
        return time;
    }
};
