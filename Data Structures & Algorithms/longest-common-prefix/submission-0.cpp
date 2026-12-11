class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string prefix = "";
        int i = 0;
        while(i < strs[0].length()){
            char c = strs[0][i];
            bool flag = true;
            for(int j = 0; j < strs.size(); j++){
                if(strs[j].length() > i && strs[j][i] != c)
                    flag = false;

                if(flag == false || strs[j].length() <= i)
                    return prefix;
            }
            prefix += c;
            i++;
        }
        return strs[0];

    }
};