#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int maxArea(vector<int>& h) {
        int i=0,area=0;
        int j=h.size()-1;
        while(i<j){
            int maxi=min(h[i],h[j])*(j-i);
            area=max(area,maxi);
            if(h[i]<h[j]){
                i++;
            }
            else{
                j--;
            }
        }
        return area;


        // int area=0;
        // for(int i=0;i<h.size();i++){
        //     for(int j=i+1;j<h.size();j++){
        //         int m=min(h[i],h[j])*(j-i);
        //         area=max(area,m);
        //     }
        // }
        // return area;
    }
};