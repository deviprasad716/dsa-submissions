class Solution {
public:
    bool isPalindrome(string s) {
        string str="";
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
                str+=tolower(s[i]);
            }
        }
        string reverseString="";
        for(int i=str.size()-1;i>=0;i--){
            reverseString+=str[i];
        }
        if(str==reverseString) return true;
        return false;
    }
};
