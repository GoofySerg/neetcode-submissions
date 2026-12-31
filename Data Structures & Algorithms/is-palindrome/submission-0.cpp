class Solution {
public:
    bool isPalindrome(string s) {
        int i = 0;
        int j = s.size()-1;
        while(i < j){
            while(isAllowed(s[i]) == false && i < j){
                i++;
            }
            while(isAllowed(s[j]) == false && j > i){
                j--;
            }
             if (tolower(s[i]) != tolower(s[j])) {
                return false;
            }
            i++;
            j--;
        }
        return true;
    }
    bool isAllowed(char c){
        if(c >= 'A' && c <= 'Z'){
            return true;
        }
        if(c >= 'a' && c <= 'z'){
            return true;
        }
        if(c >= '0' && c <= '9'){
            return true;
        }
        return false;
    }
};
