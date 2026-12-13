class Twitter {
    unordered_map<int, vector<pair<int, int>>> tweets;
    unordered_map<int, vector<int>> followers;
    long times;

   public:
    Twitter() { times = 0; }

    void postTweet(int userId, int tweetId) {
        tweets[userId].push_back({times, tweetId});
        times++;
    }

    vector<int> getNewsFeed(int userId) {
        priority_queue<pair<int, int>, vector<pair<int, int>>> mheap;
        for (auto user : tweets[userId]) {
            mheap.push(user);
        }
        for (int a = 0; a < followers[userId].size(); a++) {
            for (auto user : tweets[followers[userId][a]]) {
                mheap.push(user);
            }
        }
        vector<int> result;
        for (int a = 0; a < 10; a++) {
            if (mheap.empty()) break;
            result.push_back(mheap.top().second);
            mheap.pop();
        }
        return result;
    }

    void follow(int followerId, int followeeId) {
        for (int a = 0; a < followers[followerId].size(); a++) {
            if (followers[followerId][a] == followeeId) {
                return;
            }
        }
        followers[followerId].push_back(followeeId);
    }
    void unfollow(int followerId, int followeeId) {
        for (int a = 0; a < followers[followerId].size(); a++) {
            if (followeeId == followers[followerId][a])
                followers[followerId].erase(followers[followerId].begin() + a);
        }
    }
};
