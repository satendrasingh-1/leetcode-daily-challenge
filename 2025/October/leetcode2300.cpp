#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> successfulPairs(vector<int>& spells, vector<int>& potions, long long success) {
        vector<int> ans;
        sort(potions.begin(),potions.end());
        for(int i=0;i<spells.size();i++){
            int j=0;
            int count=potions.size();
            int k=potions.size()-1;
            while(j<=k){
                int mid=j + (k - j) / 2;
                long long x= (long long)spells[i] *potions[mid];
                if(x>=success){
                    count = mid;
                    k=mid-1;
                }
                else{
                    j=mid+1;
                }
            }
            ans.push_back(potions.size()-count);
        }
        return ans;

    }
};