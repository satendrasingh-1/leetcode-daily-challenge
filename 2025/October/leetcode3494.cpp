#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    long long minTime(vector<int>& skill, vector<int>& mana) {
        long long sumSkill = 0;
        for(int i=0;i<skill.size();i++){
            sumSkill += skill[i];
        }
        long long pw = sumSkill * (long long)mana[0];

        for(int i=1;i<mana.size();i++){
            long long pp = pw;
            for(int j=skill.size()-2;j>=0;--j){
                pp -= (long long)skill[j+1] * mana[i-1];

                pw = max(pp, pw - (long long)skill[j]*mana[i]);

            }
            pw += sumSkill * (long long)mana[i];
        }
        return pw;
    }
};