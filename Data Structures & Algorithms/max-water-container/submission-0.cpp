class Solution {
public:
    int maxArea(vector<int>& nums) {
        int maxAr = INT_MIN;
        int n = nums.size();

        int i = 0, j = n-1;

        while(i < j){
            int ht = min(nums[i],nums[j]);
            int wd = j-i;

            int area = ht*wd;
            maxAr = max(maxAr,area);

            if(nums[i] < nums[j]) i++;
            else j--;
        }
        return maxAr;
    }
};
