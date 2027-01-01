//Problem :12. Kadane's Algorithm
//Topic : Array
//Platform : TakeUForward , GeeksForGeeks
// TUF Link : https://takeuforward.org/practice/dsa/kadane's-algorithm
// GFG Link : https://www.geeksforgeeks.org/batch/skill-up-dsa/track/su-dsa-topic-wise-week2/problem/kadanes-algorithm-1587115620

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int maxSum = INT_MIN;
        int sum = 0;

        for (int i = 0; i < nums.size(); i++) {
            sum += nums[i];
            maxSum = max(sum, maxSum);

            // Agar sum negative ho jaye, to bag khaali kar do
            if (sum < 0) {
                sum = 0;
            }
        }
        return maxSum;
    }
};