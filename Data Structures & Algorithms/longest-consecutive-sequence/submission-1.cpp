using namespace std;
class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
       int ans = 1;
       int currCount = 1;
       unordered_set<int>numset(nums.begin(), nums.end());
       if(nums.size() == 0){
        return 0;
       }
       for(int num : numset){
        if(numset.contains(num-1) == true){
            continue;
        }
        while(numset.contains(num+1) == true){
            currCount++;
            num++;
        }
        ans = max(ans, currCount);
        currCount = 1;
       }
       return ans;
    }
};
