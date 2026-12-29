//Problem : 278. Check if String is Palindrome or Not
//Topic : Basic Recursion 
//Platform : TakeUForward
//Link : https://takeuforward.org/practice/dsa/check-if-string-is-palindrome-or-not-

#include<bits/stdc++.h>
using namespace std;
class Solution{	
	public:		
		bool palindromeCheck(string& s,int i =0){
			//your code goes here
            if(i >= s.size()/2) return true;
            if(s[i] != s[s.size()-i-1]) return false;
          return  palindromeCheck(s,i+1);
		}
};
