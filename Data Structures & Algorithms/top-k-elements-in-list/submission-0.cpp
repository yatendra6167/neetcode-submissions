class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
        unordered_map<int,int> mp;
        for(auto it: nums){
            mp[it]++;
        }
        priority_queue<pair<int,int>> pq;

        for(auto m: mp){
            int freq = m.second, val = m.first;
            pq.push({freq,val});
        }
        vector<int> res;
        while(!pq.empty() && k > 0){
            res.push_back(pq.top().second);
            pq.pop();
            k--;
        }
        return res;
    }
};
