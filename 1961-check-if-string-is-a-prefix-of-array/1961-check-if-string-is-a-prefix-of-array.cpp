class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();
        if(n < words[0].length()) return false;
        string str = "";
        for(int i = 0 ; i < words.size() ; i ++) {
            if(str.length() >= s.length()) break;
            str += words[i];
        }
        if(str == s) return true;
        return false;
    }
};