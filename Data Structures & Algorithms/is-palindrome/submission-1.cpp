class Solution {
public:
    bool isPalindrome(string s) {
       int left = 0;
       int right = s.size() - 1;
       while (left < right){
        while (!isAlphaNumeric(s[left])){
            left++;
        }
        while (!isAlphaNumeric(s[right])){
            right--;
        }

        if (left >= right){
            return true;
        }

        if (tolower(s[left]) != tolower(s[right])){
            return false;
        }
        left++;
        right--;
       }
       return true;
    }

    bool isAlphaNumeric(char c){
        return (c <= 'Z' && c >= 'A' || c <= 'z' && c >= 'a' || c <= '9' && c >= '0');
    }
};
