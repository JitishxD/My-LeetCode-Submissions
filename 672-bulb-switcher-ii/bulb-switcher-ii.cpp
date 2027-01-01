#include <string>
#include <unordered_set>

using namespace std;

class Solution {
public:
    int flipLights(int n, int presses) {
        // Initial state: all n bulbs are ON ('1')
        string start(n, '1');
        unordered_set<string> currentStates = {start};

        for (int p = 0; p < presses; ++p) {
            unordered_set<string> nextStates;

            for (const string& state : currentStates) {
                // Button 1: Flip all bulbs
                string b1 = state;
                for (int i = 0; i < n; ++i) {
                    b1[i] = (b1[i] == '1') ? '0' : '1';
                }
                nextStates.insert(b1);

                // Button 2: Flip even-numbered bulbs
                // (1-indexed: 2, 4, 6... -> 0-indexed: 1, 3, 5...)
                string b2 = state;
                for (int i = 1; i < n; i += 2) {
                    b2[i] = (b2[i] == '1') ? '0' : '1';
                }
                nextStates.insert(b2);

                // Button 3: Flip odd-numbered bulbs
                // (1-indexed: 1, 3, 5... -> 0-indexed: 0, 2, 4...)
                string b3 = state;
                for (int i = 0; i < n; i += 2) {
                    b3[i] = (b3[i] == '1') ? '0' : '1';
                }
                nextStates.insert(b3);

                // Button 4: Flip bulbs with label 3k + 1 
                // (1-indexed: 1, 4, 7... -> 0-indexed: 0, 3, 6...)
                string b4 = state;
                for (int i = 0; i < n; i += 3) {
                    b4[i] = (b4[i] == '1') ? '0' : '1';
                }
                nextStates.insert(b4);
            }

            currentStates = move(nextStates);
        }

        return currentStates.size();
    }
};