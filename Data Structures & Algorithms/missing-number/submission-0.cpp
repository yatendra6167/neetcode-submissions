class Solution {
public:
    int missingNumber(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        int ans = 0;
        for(auto it: nums){
            if(ans == it){
                ans++;
            }else break;
        }
        return ans;
    }
};
