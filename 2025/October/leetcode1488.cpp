#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> avoidFlood(vector<int>& rains) {
        int n = rains.size();
    vector<int> ans(n, 1); 
    unordered_map<int, int> full; 
    set<int> dry; 
    for (int i = 0; i < n; i++) {
        int lake = rains[i];
        if (lake == 0) {
            dry.insert(i); 
        } else {
            ans[i] = -1; 
            if (full.count(lake)) {
                int lastRain = full[lake];
                auto it = dry.upper_bound(lastRain);
                if (it == dry.end()) {
                    return {};
                }
                int dryDay = *it;
                ans[dryDay] = lake;
                dry.erase(it);
            }
            full[lake] = i; 
        }
    }
    return ans;
    }
};