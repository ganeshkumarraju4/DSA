class RecentCounter {
public:
    queue<int> q;
    int left = -3000;
    RecentCounter() {
        
    }
    
    int ping(int t) {
        q.push(t);
        left = t-3000;
        while(!q.empty() && q.front()<left)q.pop();

        return q.size();
    }
};

/**
 * Your RecentCounter object will be instantiated and called as such:
 * RecentCounter* obj = new RecentCounter();
 * int param_1 = obj->ping(t);
 */