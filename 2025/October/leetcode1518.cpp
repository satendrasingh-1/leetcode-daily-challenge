#include <bits/stdc++.h>
using namespace std;
class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int total = 0 ;
        int rem=0;
        int num=numBottles;
        while(numBottles >= numExchange){
            total += numBottles/numExchange;
            rem = numBottles%numExchange + numBottles/numExchange;
            numBottles = rem;
        }
        return total+num;
    }
};