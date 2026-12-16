class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int mxPro = 0;
        int minPrice = prices[0];

        for(int i =1; i < prices.size(); i++){
            if(prices[i] < minPrice){
                minPrice = prices[i];
            }else{
                mxPro = max(mxPro,prices[i]-minPrice);

            }
        }
        return mxPro;
    }
};
