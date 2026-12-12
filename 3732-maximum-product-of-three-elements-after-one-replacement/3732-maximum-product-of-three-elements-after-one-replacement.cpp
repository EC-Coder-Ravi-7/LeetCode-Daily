class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int maxi1 = INT_MIN, maxi2 = INT_MIN;
        for (int it : nums) {
            it = abs(it);
            if (it > maxi1) {
                maxi2 = maxi1;
                maxi1 = it;
            } else if (it > maxi2)
                maxi2 = it;
        }
        return maxi1 * 100000LL * maxi2;
    }
};