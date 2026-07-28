#include <bits/stdc++.h>

using namespace std;

void Square(int n)
{
    for(int i=0; i<n ; i++)
    {
        for(int j=0; j<n ; j++)
        {
            cout << " * ";
        }
        cout<< endl;
    }
}

void Triangle(int n)
{
    for(int i=0; i<n ; i++)
    {
        for(int j=0; j<=i ; j++)
        {
            cout << " * ";
        }
        cout<< endl;
    }
}

void NumberT(int n)
{
    for(int i= 0 ; i<n ; i++)
    {
        for (int j =0 ; j<=i ; j++)
        {
            cout<< j << " " ;
        }
        cout<< endl; 
    }
}

void TNumber(int n)
{
    for(int i= 1 ; i<= n ; i++)
    {
        for (int j =1 ; j<=i ; j++)
        {
            cout<< i << " " ;
        }
        cout<< endl; 
    }
}

void reverseTriangle(int n)
{
    for(int i = n ; i>=1 ; i--)
    {
        for(int j = 1 ; j <= i ; j++)
        {
            cout << " * ";
        }
        cout<< endl;
    }
}

void ReverseNT(int n)
{
    for(int i = n ; i>=1 ; i--)
    {
        for(int j = 1 ; j <= i ; j++)
        {
            cout << j << " ";
        }
        cout<< endl;
    }
}

void Pyramid(int n)
{
    for(int i = 0 ; i< n ; i++)
    {
        for (int j = 0; j<(n-i-1) ; j++)
        {
            cout << " ";    // SPACES
        }  
        for(int k = 0 ; k< (2*i+1) ; k++)
        {
            cout << "*";           //STARS
        }
        cout << endl;
    }
}

void Rpyramid(int n)
{
    for(int i = n ; i>=1 ; i--)
    {
        for(int j = 0 ; j<=n-i ; j++)
        {
            cout<<" ";   // SPACES
        }
        for(int  k = 0 ; k<(2*i-1) ; k++)
        {
           cout<<"*";
        }
        cout << endl;
    }
}

void Diamond(int n)
{
     for(int i = 1 ; i<=n ; i++)
    {
        for(int j= 1 ; j<=n-i ; j++)
        {
            cout<<" ";
        }
        for(int k = 1 ; k<= (2*i-1) ; k++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    for(int i = n ; i >=1 ; i--)
    {
        for(int j = 0 ; j<=n-i ; j++)
        {
            cout<<" ";
        }
        for(int k = 1 ; k <= (2*i-1) ; k++ )
        {
            cout<<"*";
        }
        cout<<endl;
    }
}

void Half_Diamond(int n)
{
    for(int i = 1 ; i <= n ; i++)
    {
        for(int j = 1 ; j<=i ; j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    for(int i = (n-1) ; i>=1 ; i--)
    {
        for(int j = 1 ; j<=i ; j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
}

void NPyramid(int n)
{
    for(int i = 1 ; i<=n ; i++)
    {
        for (int j = 1 ; j<=i ; j++)
        {
            if((i+j)%2 == 0)
            {
                cout<<"1";
            }
            else
            { 
                cout<<"0";
            }
        }
        cout<<endl;
    }
}

void Right_oppN(int n)
{
    for(int i = 1 ; i<=n ; i++)
    {
        for(int j=1 ; j<=i ; j++)
        {
            cout<<j;
        }
        for(int k = 1 ; k<=2 *(n-i) ; k++)
        {
            cout<<" ";
        }
        for(int l=i ; l>=1; l--)
        {
            cout<<l;
        }
        cout<<endl;
    }
    
}

void Number_WalaT(int n)  
{
    int m=1 ;
    for(int i = 1 ; i<=n ; i++)
    {
        for(int j = 1 ; j<=i ; j++)
        {
            cout<< m << " ";
            m++;
        }
        cout<<endl;
    }
}

void AlphabetT(int n)
{
    for(int i = 1 ; i<=n ; i++)
    {
        char ch = 'A';
         for(int j = 1 ; j<=i ; j++)
        {
            cout<< ch;
            ch++;
        }
        cout<<endl;
    }
}

void TAlphabet(int n)
{
    for(int i = n ; i>=1 ; i--)
    {
        char ch = 'A';
         for(int j = 1 ; j<=i ; j++)
        {
            cout<< ch;
            ch++;
        }
        cout<<endl;
    }
}

void Same_Row_Alphabet(int n)
{
    char ch = 'A';
    for(int i=1; i<=n ; i++)
    {
        for(int j=1 ; j<=i ; j++)
        {
            cout<<ch;
        }
        ch++;
        cout<<endl;
    }
}

void ABC_CenterT(int n)
{
    for(int i=1 ; i<=n ; i++)
    {
        for(int j=1 ; j<= n-i ; j++)     // SPACES
        {
            cout<<" ";
        }
        char ch = 'A';  
        for(int k=1 ; k<= (2*i-1) ; k++)       //ALPHABETS        
        {
            cout<<ch;
            if(k<i)              // WOH APLHABET KO INCREMENT KAREGA JAB TAK KI K CENTER NAA AA JAE, USKE BAAD DECREMENT HOGA                    
            {
                ch++;
            }
            else
            {
                ch--;
            }
        }
        cout<<endl;
    }
}

void Ese_Start_Triangle(int n)   
{            
    for(int i= 0; i<n; i++)
    {   
        for(char ch='E'- i ; ch<='E'; ch++)
        {
            cout<<ch<< " ";
        }
        cout<<endl;
    }
}

void Window_Diamond(int n)
{
    //UPPER HALF
    for(int i=0 ; i<n ; i++)
    {
        //STARS
        for(int j = n-i ; j>=1 ; j--)
        {
            cout<<"*";
        }
        //SPACES
        for(int k = 0 ; k<2*i ; k++)
        {
            cout<<" ";
        }
        //STARS
         for(int j = n-i ; j>=1 ; j--)
        {
            cout<<"*";
        }
        cout<<endl;
    }

    //LOWER HALF
    for(int i = 0 ; i<n ; i++)
    {
        //STARS
        for(int j = 0 ; j<=i ; j++)
        {
            cout<<"*";
        }
        //SPACES
        for(int k = 0 ; k<2*(n-i-1) ; k++)
        {
            cout<<" ";
        }
        //STARS
        for(int j = 0 ; j<=i ; j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }  
}

void Two_Half_Diamond(int n)
{
    //UPPER HALF
    for(int i = 0 ; i<n ; i++)
    {
        //STARS
        for(int j = 0 ; j<=i ; j++)
        {
            cout<<"*";
        }
        //SPACES
        for(int k = 0 ; k<2*(n-i-1) ; k++)
        {
            cout<<" ";
        }
        //STARS
        for(int j = 0 ; j<=i ; j++)
        {
            cout<<"*";
        }
        cout<<endl;
    }
    //LOWER HALF
    for(int i = 1 ; i < n ; i++)
    {
        //STARS
        for(int j = n-i ; j>=1; j--)
        {
            cout<<"*";
        }
        //SPACES
        for(int k = 0 ; k<2*i ; k++)
        {
            cout<<" ";
        }
        //STARS
        for(int j = n-i ; j>=1 ; j--)
        {
            cout<<"*";
        }
        cout<<endl;
    }

}

void Square_Border(int n)
{
    for(int i= 0 ; i< n ; i++)
    {
        for(int j=0 ; j<n ; j++)
        {
            if( i == 0 || j==0 || i==n-1 || j==n-1)
                cout<<"*";
            else cout<<" ";
        }
        cout<<endl;
    }
}

void Number_Border(int n)
{
    for(int i = 1 ; i<=2*n-1 ; i++)      //CENTRIC NO PATTERN
    {
        for(int j= 1; j<= 2*n-1 ; j++)
        {
            int  top = i-1 ;
            int  left = j-1 ;
            int  bottom =( (2*n)-1)-j;
            int  right = ((2*n)-1)-i ;
           cout<< n - min(min(left,right),min(top,bottom));
        }
        cout<<endl ; 
    }
}

int main() {
    int t;
    cin >> t;
    cout<< " Enter the number of test cases: " << t << endl; 
    for( int i= 0; i<t; i++){
        int n;
        cin >> n;
      // Triangle(n);   //1
      // Square(n);     //2
       //NumberT(n);    //3
       //TNumber(n);   //4
       // reverseTriangle(n); // 5      
       // ReverseNT(n); //6
       // Pyramid(n);   //7
       // Rpyramid(n);   //8
       //  Diamond(n);   //9
      // Half_Diamond(n);   //10
     // NPyramid(n); //11
     // Right_oppN(n); //12
    // Number_WalaT(n); //13
      //   AlphabetT(n); //14  
        // TAlphabet(n); //15
       // Same_Row_Alphabet(n); //16
       //ABC_CenterT(n); //17
       //Ese_Start_Triangle(n); //18
     //  Window_Diamond(n); //19
       // Two_Half_Diamond(n); //20
      // Square_Border(n); //21
        Number_Border(n) ; //22    //CENTRIC NO PATTERN
    }
    return 0;
} 