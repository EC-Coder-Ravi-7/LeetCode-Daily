class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int i = 0;
        for(const string& w : words) {
            if(s.compare(i, w.length(), w) != 0) return false;
            i += w.length();
            if(i == s.length()) return true;
        }
        return false;
    }
};