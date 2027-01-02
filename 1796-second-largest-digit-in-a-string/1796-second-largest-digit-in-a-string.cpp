class Solution {
public:
    int secondHighest(string s) {
        int f = -1, se = -1;
        for(auto &x : s) {
            if(isdigit(x)) {
                int n = x - '0';
                if(n > f) {
                    se = f;
                    f = n;
                } else if(n < f && n > se) {
                    se = n;
                }
            }
        }
        return se;
    }
};