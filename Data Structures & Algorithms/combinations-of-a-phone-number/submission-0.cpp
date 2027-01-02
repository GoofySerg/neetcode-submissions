class Solution {
    unordered_map<char, string> numDigits = {
        {'2', "abc"}, {'3', "def"}, {'4', "ghi"}, {'5', "jkl"},
        {'6', "mno"}, {'7', "pqrs"}, {'8', "tuv"}, {'9', "wxyz"}
        };
    vector<string> ans;

    void dfs(string& currString, int it, string& digits){
            
            if(digits.size() == it){
                ans.push_back(currString);
                return;
            }
            for(char c: numDigits[digits[it]]){
                currString.push_back(c);
                dfs(currString, it + 1, digits);
                currString.pop_back();
            }
    }

public:
    vector<string> letterCombinations(string digits) {
        
        if(digits.size() == 0)return{};
        string currString;
        dfs(currString, 0, digits);
        return ans;
    }
    

};
