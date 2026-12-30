class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {

        // [1, 2, 8, 48]
        // [1, 2, 4, 6]
        // [48 48 24, 6]

        // [-1, 0, 0, 0, 0]
        // [0, 0, 6, 6, 6]

        // [-1, 0, 1, 2, 3]

        //so the ans[i] = pref[i-1]*suff[i+1] where i>= 0
        //if i = 0 just use the suff[i+1]
        //if i = n-1 just use the pref[i-1]

        int n = nums.size();
        vector<int>pref(n);
        vector<int>suff(n);
        pref[0] = nums[0];
        suff[n-1] = nums[n-1];
        for(int i = 1; i < n; i++){
            pref[i] = nums[i] * pref[i-1];
            int j = n-1-i;
            suff[j] = nums[j] * suff[j+1];
        }
        
        vector<int>ans(n);
        ans[0] = suff[1];
        ans[n-1] = pref[n-2];
        for(int i = 1; i < n-1; i++){
            ans[i] = pref[i-1]*suff[i+1];
        }
        return ans;
        

    }
};

