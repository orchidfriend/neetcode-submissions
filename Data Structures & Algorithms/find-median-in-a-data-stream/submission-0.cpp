class MedianFinder {
   private:
    priority_queue<int, vector<int>> maxheap;
    priority_queue<int, vector<int>, std::greater<int>> minheap;
    int total;

   public:
    MedianFinder() { total = 0; }

    void addNum(int num) {
        if (maxheap.empty() || maxheap.top() > num)
            maxheap.push(num);
        else
            minheap.push(num);
        total++;
        if (total<=1)
            return;
        if (maxheap.size() > minheap.size()) {
            minheap.push(maxheap.top());
            maxheap.pop();
        } else if (maxheap.size() < minheap.size()) {
            maxheap.push(minheap.top());
            minheap.pop();
        }
    }

    double findMedian() {
        if (minheap.size() == maxheap.size()) {
            return (double)(minheap.top() + maxheap.top()) / 2;
        }
        return (maxheap.size() > minheap.size()) ? (double)maxheap.top() : (double)minheap.top();
    }
};
