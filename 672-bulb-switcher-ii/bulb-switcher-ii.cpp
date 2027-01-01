class Solution {
public:
    int flipLights(int n, int presses) {
        // as because the starting 3 blub only can change the configuration
        // other 3..6 blub can be derived
        // and after 6 blub the pattern repeat
        // hence the max answer can be 2*2*2 = 8 for which presses >= 3;
        n = min(n, 3);

        if(presses == 0) return 1;

        if(presses == 1) {
            if(n==1) return 2;
            if(n==2) return 3;
            if(n==3) return 4;
        }

        if(presses == 2) {
            if(n==1) return 2;
            if(n==2) return 4;
            if(n==3) return 7;
        }

        // presses>=3
        int arr[] = {2, 4, 8};
        return arr[n-1];


    }
};