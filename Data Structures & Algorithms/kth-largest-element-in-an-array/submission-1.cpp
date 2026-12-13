class Solution {
public:
    int findKthLargest(vector<int>& nums, int k) {
        int n = nums.size();
        vector<int> freq(2001);
        for(auto x : nums){
            freq[x + 1000]++;
        }

        for(int i=2000; i>=0; i--){
            k -= freq[i];
            if(k <= 0) return i-1000;
        }
    }
};
