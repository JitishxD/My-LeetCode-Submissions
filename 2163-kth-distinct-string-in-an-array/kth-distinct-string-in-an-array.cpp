class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string, int> dt;
        for(int i=0; i<arr.size(); i++) {
            dt[arr[i]]++;
        }

        for(auto &str: arr) {
            if(dt[str] == 1) {
                if (k==1) return str;
                else k--;
            }
        }

        return "";
    }
};