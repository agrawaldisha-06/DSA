//Problem :83. Majority Element-I
//Topic : Array
//Platform : TakeUForward
//Link : https://takeuforward.org/practice/dsa/majority-element-i

#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int cnt = 0;
        int el ;
        for(int i = 0 ; i< nums.size() ; i++)
        {
            if(cnt==0){
                cnt = 1 ; 
                el = nums[i];
            }
        else if ( nums[i] == el)
        {
            cnt ++;
        }
        else 
        {
             cnt-- ;
        }
     }
int cnt1 = 0 ;
    for(int i = 0 ; i<nums.size() ; i++)
    {
        if ( nums[i] == el) cnt1++;
    }
if(cnt1>(nums.size()/2))
{
    return el ;
}
    return -1;
    }
};

//Problem : Majority Element
//Topic : Array
//Platform : GeeksForGeeks
//Link : https://www.geeksforgeeks.org/batch/skill-up-dsa/track/su-dsa-topic-wise-week2/problem/majority-element-1587115620

class Solution {
  public:
    int majorityElement(vector<int>& arr) {
        // code here
        map<int,int>mpp;
        for(int i =0 ; i<arr.size() ; i++)
        {
            mpp[arr[i]]++;
        }
        for(auto it:mpp)
        {
            if(it.second > (arr.size()/2))
            {
                return it.first;
            }
        }
        return -1;
    }
};