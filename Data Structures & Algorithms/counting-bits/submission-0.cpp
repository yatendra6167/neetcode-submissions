class Solution {
public:
    vector<int> countBits(int n) {
        vector<int> res;
        for(int i = 0; i <= n; i++){
            int ans = 0;
            int it = i;
            while(it){
                if(it&1){
                    ans++;
                }
                it=it>>1;
            }
            res.push_back(ans);
        }
        return res;
    }
};
