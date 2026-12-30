//Problem :965. Sum of Digits in a Given Number
//Topic : Basic Recursion 
//Platform : TakeUForward
//Link : https://takeuforward.org/practice/dsa/sum-of-digits-in-a-given-number?tab=problem

#include<bits/stdc++.h>
using namespace std;
class Solution{
public:
	int addDigits(int num){
		//your code goes here
        while(num>=10){
            int sum = 0;
            while(num > 0)
            {
               int ld = num % 10;
               sum = sum + ld ;
               num = num / 10;
            }
            num = sum ;
        }
        return num ;
	}
};