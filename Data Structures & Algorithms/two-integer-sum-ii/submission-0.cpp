class Solution {
public:
    vector<int> twoSum(vector<int>& numbers, int target) {
        /*
        so for an element theres one element that we need so we can check if
        that element is in our hashmap and then if it is we have our ans
        we can store as index value and just return the key
        */
        unordered_map<int, int> freq;
        vector<int> ans;

        for(int i = 0; i < numbers.size(); i++){
            int need = target - numbers[i];
            
            if(freq.find(need) != freq.end()){
                return {freq[need]+1, (i+1)};
            }
            freq[numbers[i]] = i;
        }
        return ans;

    }
};
