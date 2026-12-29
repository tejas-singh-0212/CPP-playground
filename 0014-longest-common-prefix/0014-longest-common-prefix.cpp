class Solution {
public:
    string longestCommonPrefix(vector<string>& str) {
        string result;
        for (int i=0; i<str[0].size(); i++) {
            for (string s : str) {
                if (i==s.size() or s[i] != str[0][i]) return result;
            }
            result += str[0][i];
        }
        return result;
    }
};