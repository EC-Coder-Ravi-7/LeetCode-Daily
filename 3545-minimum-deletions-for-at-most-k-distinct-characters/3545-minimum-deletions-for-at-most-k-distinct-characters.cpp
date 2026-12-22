class Solution {
public:
    int minDeletion(string s, int k) {
        unordered_map<char, int> mp;
        for(auto &x: s) {
            mp[x]++;
        }
        int dist = mp.size();
        if(dist <= k) return 0;
        vector<int> freq;
        for(auto &x : mp){
            freq.push_back(x.second);
        }
        sort(freq.begin(), freq.end());
        int remove = dist - k;
        int ans = 0;
        for(int i=0; i<remove; i++) {
            ans += freq[i];
        }
        return ans;
    }
};