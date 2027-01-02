class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int firstLar=-1, secLar=-1;
        for(int i=0; i<n; i++) {
            int dt = int(s[i]);
            if(dt>=97 && dt<=122) continue;

            int j = (dt-'0');
            if(j>firstLar) {
                secLar = firstLar;
                firstLar = j;
            } else if(j>secLar && j!=firstLar) {
                secLar = j;
            }
        }

        return secLar;
    }
};