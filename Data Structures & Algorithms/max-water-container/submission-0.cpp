class Solution {
public:
    int maxArea(vector<int>& heights) {
        
        int i = 0;
        int j = heights.size() - 1;
        int best = 0;
        
        while (i < j){
            int volume = (j-i) * min(heights[i], heights[j]);
            if(volume > best){
                best = volume;
            }

            if(heights[i] < heights[j]){
                i++;
            }else{
                j--;
            }
        }
        return best;
    }
};
