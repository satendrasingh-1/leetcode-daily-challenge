#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maximumEnergy(vector<int>& energy, int k) {
        int n = energy.size();
        vector<int> dp = energy;  

        for(int i = n - 1; i >= 0; i--) {
            if(i + k < n) {
                dp[i] += dp[i + k];
            }
        }

        return *max_element(dp.begin(), dp.end());
    }
};


class Solution {
public:
    int maximumEnergy(vector<int>& energy, int k) {
        int prefix=INT_MIN;
        int n=energy.size();
        for(int i=n-1;i>=0;i--){
            if(i+k<n){
                energy[i] += energy[i+k];
            }

            prefix = max(prefix, energy[i]);
        }
        return prefix;
    }
};