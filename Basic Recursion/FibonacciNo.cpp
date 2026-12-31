//Problem :299. Fibonacci Number
//Topic : Basic Recursion 
//Platform : TakeUForward
//Link : https://takeuforward.org/practice/dsa/fibonacci-number?sidebar=0

#include<bits/stdc++.h>
using namespace std;

int fibonacci(int n) {
    if (n <= 1) {
        return n;
    }
    return fibonacci(n - 1) + fibonacci(n - 2);
}

//Problem : Nth Fibonacci Using Recursion
//Topic : Basic Recursion
//Platform : GeeksForGeeks
//Link : https://www.geeksforgeeks.org/batch/skill-up-dsa/track/su-dsa-topic-wise-week12/problem/fibonacci-using-recursion

class Solution {
  public:
    int nthFibonacci(int n) {
        // code here
        if(n<=1) return n ;
       // return (nthFibonacci(n-1) + nthFibonacci(n-2));
       int last = nthFibonacci(n-1);
       int slast = nthFibonacci(n-2);
       return last+slast;
    }
};