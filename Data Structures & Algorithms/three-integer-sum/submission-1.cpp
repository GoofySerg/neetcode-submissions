class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {

        sort(nums.begin(), nums.end());

        vector<vector<int>> triplets;

        for(int i = 0; i < nums.size(); i++){
            if(i > 0 && nums[i] == nums[i-1])continue;

            int target = -nums[i];

            int j = i+1;
            int k = nums.size()-1;

            while(j < k){

                int currSum = nums[j]+nums[k];

                if(currSum > target){
                    k--;
                }else if(currSum < target){
                    j++;
                }else {
                    triplets.push_back({nums[i], nums[j], nums[k]});
                    j++;
                    k--;
                    while(j < k && nums[j] == nums[j-1])j++;
                }

            }

        }

        return triplets;
    }
};
