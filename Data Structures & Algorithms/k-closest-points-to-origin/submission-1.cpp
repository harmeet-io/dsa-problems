class Solution {
private:
    int dis(vector<int> &point){
        return pow(point[0],2) + pow(point[1], 2);
    }
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
       int n = points.size();
       priority_queue<pair<int, vector<int>>> pq; 

       for(auto p : points){
        int ds = dis(p);
        pq.push({ds, {p[0], p[1]}});
        if(pq.size() > k) pq.pop();
       }

        vector<vector<int>> ans;
        while(!pq.empty()){
            ans.push_back(pq.top().second);
            pq.pop();
        }
        return ans;
    }
};
