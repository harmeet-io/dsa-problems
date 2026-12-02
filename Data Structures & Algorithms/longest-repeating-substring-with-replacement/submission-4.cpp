class Solution {
   public:
    int characterReplacement(string s, int k) {
        int n = s.size();
        vector<int> mpp(26);
        int tail = 0;
        int head = -1;
        int mostFreqElementCnt = 0;
        int ans = 0;
        while (tail < n) {
            while (head + 1 < n && (((head - tail + 2) - max(mostFreqElementCnt, mpp[s[head+1]-'A'] + 1)) <= k)) {
                head++;
                mpp[s[head]-'A']++;
                mostFreqElementCnt = max(mostFreqElementCnt, mpp[s[head]-'A']);
            }

            ans = max(head - tail + 1, ans);

            if (tail <= head) {
                mpp[s[tail]-'A']--;
                tail++;
            } else {
                tail++;
                head = tail - 1;
            }
        }

        return ans;
    }
};
