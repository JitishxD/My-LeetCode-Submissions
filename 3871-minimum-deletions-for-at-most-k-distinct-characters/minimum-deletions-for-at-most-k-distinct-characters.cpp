class Solution {
public:
    int minDeletion(string s, int k) {
        map<char, int> dt;
        for(char c: s) {
            dt[c]++;
        }
        
        // if j<=0 then s have k or less than k distinct chars
        int j = dt.size()-k;
        if (j<=0) return 0;

        vector<int> freq;
        for(auto it : dt) {
            freq.push_back(it.second);
        }
        sort(freq.begin(), freq.end());

        int ans = 0;
        // remove the first j entries (map sorted in ascending by default)
        for(int i=0; i<j; i++) {
            ans += freq[i];
        }        
        return ans;
    }
};