class Solution {
public:
    vector<int> dailyTemperatures(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans(n);
        stack<pair<int,int>> st;
        ans[n-1] = 0;
        st.push({nums[n-1],n-1});
        for(int i = n-2; i >= 0; i--){
            int el = nums[i];
            while(!st.empty() && st.top().first <= el) st.pop();
            if(st.empty()){
                st.push({el,i});
                ans[i] = 0;
            } 
            else ans[i] = st.top().second-i;
            st.push({el,i});
        }
        return ans;
    }
};
