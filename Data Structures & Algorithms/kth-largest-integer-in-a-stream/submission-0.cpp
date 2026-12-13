class KthLargest {
public:
    int k_;
    vector<int> arr;
    KthLargest(int k, vector<int>& nums) {
        k_ = k;
        arr = nums;
    }
    
    int add(int val) {
        arr.push_back(val);
        priority_queue<int,vector<int>, greater<int>> pq(arr.begin(), arr.end());

        while(pq.size() > k_){
            pq.pop();
        } 

        return pq.top();
    }
};
