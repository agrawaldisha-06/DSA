#include<bits/stdc++.h>
using namespace std;

int count_number(int n)
{
    int cnt = 0 ; 
    if(n==0)
    {
        cout<<" The number of digits in the given number is : "<<1<<endl;
        return 1;
    }
    else
    {
        while(n>0)
        {
            n = n/10 ;
            cnt++ ;
        }
        cout<<" The number of digits in the given number is : "<<cnt<<endl;
    }
    return cnt;
}

int main()
{
    int t ;
    
    cout<<" Enter the number of test cases : "<<endl;
    cin >> t ;
    for(int i=0 ; i<t ; i++) 
    {
        int n ;
        cin>>n;
        count_number(n);
    }  
}