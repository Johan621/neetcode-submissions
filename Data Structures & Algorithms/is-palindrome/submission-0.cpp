class Solution {
   public:
    bool isPalindrome(string s) {
        string temp = "";
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
                temp += tolower(s[i]);
            }
        }
        string rev = "";
        for (int i = temp.size() - 1; i >= 0; i--) {
            rev += temp[i];
        }
        for (int i = 0; i < temp.size(); i++) {
            if (temp[i] != rev[i]) return false;
        }
        return true;
    }
};
