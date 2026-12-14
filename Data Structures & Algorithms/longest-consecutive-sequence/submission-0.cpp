class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        sort(nums.begin(),nums.end());
        if(nums.size() < 1) return 0; 
        int mx = INT_MIN;
        int cnt = 1;
        int last = nums[0];
        for(int i = 1; i < nums.size(); i++){
            if(nums[i] == nums[i-1]) continue;
            if(nums[i] == last+1){
                cnt++;
            }else{
                mx = max(mx,cnt);
                cnt = 1;
            }
            last = nums[i];
        }
        mx = max(mx,cnt);
        return mx;
        
    }
};
