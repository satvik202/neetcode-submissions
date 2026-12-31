class Solution {
public:
    bool isValid(char c){
        if((c>='0' && c<='9') or (c>='a' && c<='z')) return true;
        return false;
    }
    bool isPalindrome(string s) {
        int i=0, j = s.length() - 1;
        for(auto& c : s){
            c = tolower(c);
        }

        while(i<=j){
            if(!isValid(s[i])) i++;
            else if(!isValid(s[j])) j--;
            else if(s[i++] != s[j--]) return false;
        }
        return true;
    }
};
