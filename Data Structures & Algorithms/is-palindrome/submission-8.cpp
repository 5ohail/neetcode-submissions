class Solution {
public:
    bool checkAlphaNumeric(char &s){
        return (s >= 'a' && s <= 'z') ||
               (s >= 'A' && s <= 'Z') ||
               (s >= '0' && s <= '9');
    }
    bool isPalindrome(string s) {
        string t = "";
        for(int i = 0;i<s.size();i++){
            if(checkAlphaNumeric(s[i])) t += tolower(s[i]);
        }
        int i = 0,j = t.size()-1;
        while(i<=j){
            if(t[i] != t[j]) return false;
            i++;j--;
        }
        return true;

    }
};
