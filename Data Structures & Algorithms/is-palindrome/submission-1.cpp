class Solution {
public:
    bool isPalindrome(string s) {

        string norm="";
        for(int i=0;i<s.size();i++){
            if(isalnum(s[i])){
                norm+=tolower(s[i]);
            }
        }
        int l=0;
        int r = norm.size()-1;

        while(l<r){
            if(norm[l]!=norm[r]){
                return false;
            }
            l++;
            r--;
        }
        return true;
    }
};
