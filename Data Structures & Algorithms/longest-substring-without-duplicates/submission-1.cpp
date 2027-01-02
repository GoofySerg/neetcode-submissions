class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        /*
            apparently no the answer has a slidinf window
            all these are pointers bruh
            xyyz
        */
        unordered_set<int> numSet;
        int l = 0;
        int r = 0;
        int best = 0;
        int currSum = 0;
        while(r < s.size()){
            while(numSet.contains(s[r])){
                numSet.erase(s[l]);
                l++;
            }
            numSet.insert(s[r]);
            
            best = max(best, r - l + 1);
            r++;
        }
        return best;
    }
};
