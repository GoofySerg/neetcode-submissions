class Solution {
public:
    int maxProfit(vector<int>& prices) {
        vector<int> diff;
        int ans = 0;
        int sum = 0;
        for(int i = 0; i < prices.size()-1; i++){
            diff.push_back(prices[i+1] - prices[i]);
        }

        for(int i = 0; i < diff.size(); i++){
            
            
            sum += diff[i];
            if (sum < 0){
                sum = 0;
            }
            if(sum > ans){
                ans = sum;
            }
        }
        return ans;
        /*
        10 11 16 22 29 30
        -9 4 1 1 -6
        -28 -18 -17 -12 -6 1
        */
    }

};
