class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int cnt = 0;
        for(auto it: nums){
            if(it == 0) cnt++;
        }
        vector<int> ans(nums.size(),0);
        if(cnt > 1) return ans;
        int p = 1;
        for(auto it : nums){
            if(it){
                p *= it;
            }
        }

        if(cnt == 1){
            for(int i =0; i < nums.size(); i++){
                if(nums[i] == 0){
                    ans[i] = p;
                }else{
                    ans[i] = 0;
                }
            }
            return ans;
        }
        for(int i = 0; i < nums.size(); i++){
            ans[i] = p/nums[i];
        }
        return ans;
    }
};
