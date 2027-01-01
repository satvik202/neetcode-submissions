class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int start = 0;
        int n = s.size();
        unordered_map<char, int>mp;
        int ans = 0;
        for(int end = start; end<n; end++){
            if(!mp.count(s[end]) or mp[s[end]]<start){
                mp[s[end]] = end;
                ans = max(ans, end-start+1);
            }else{
                ans = max(ans, end-start);
                start = mp[s[end]]+1;
                mp[s[end]] = end;
            }
        }

        return ans;
    }
};
