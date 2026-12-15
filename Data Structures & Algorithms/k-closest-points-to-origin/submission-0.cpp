class Solution {
public:
    vector<vector<int>> kClosest(vector<vector<int>>& points, int k) {
        vector<pair<double,pair<int,int>>>  res;
        for(auto it: points){
            int x = it[0];
            int y = it[1];

            double dist = sqrt(pow(x,2)+pow(y,2));

            res.push_back({dist,{x,y}});
        }
        sort(res.begin(),res.end());

        vector<vector<int>> ans;
        for(int i = 0; i < k; i++){
            pair<int,int> val = res[i].second;
            ans.push_back({val.first,val.second});
        }
        return ans;
    }
};
