class Solution {
public:

    string encode(vector<string>& strs) {
        string s;

        for(int i = 0; i<strs.size(); i++){
            s+= to_string(strs[i].length()) + "-";
            s+= strs[i];
        }

        return s;
    }

    vector<string> decode(string s) {

        vector<string>ans;
        int i = 0;
        while(i<s.size()){
            string size = "";
            while(s[i]!= '-'){
                size+= s[i];
                i++;
            }

            int len = stoi(size);

            string ss = s.substr(i+1, len);
            ans.push_back(ss);

            i+= (len+1);
        }

        return ans;

    }
};
