class KthLargest {
public:
    int k_;
    priority_queue<int, vector<int>, greater<int>> pq;  // min-heap

    KthLargest(int k, vector<int>& nums) {
        k_ = k;
        for (int n : nums) {
            pq.push(n);
            if (pq.size() > k_) pq.pop();
        }
    }

    int add(int val) {
        pq.push(val);
        if (pq.size() > k_) pq.pop();
        return pq.top();   // kth largest
    }
};