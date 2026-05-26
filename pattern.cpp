/*#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;+j++){
        cout<<"* ";}
         cout<<endl;
    
    }}*/

   /*#include<iostream>
using namespace std;
int main(){
int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<=i;+j++){
        cout<<"* ";}
         cout<<endl;
    
    }}*/
    /*#include<iostream>
using namespace std;
int main(){
int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;+j++){
        cout<<j<<" ";}
         cout<<endl;
    
    }}*/
  /* #include<iostream>
using namespace std;
int main(){
int n;
    cin>>n;
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;+j++){
            cout<<"  ";}
       
        for(int j=0;j<2*i+1;+j++){
            cout<<"x ";}
             
        for(int j=0;j<n-i-1;+j++){
            cout<<"  ";
      }
         cout<<endl;
        }}*/
    

/*#include<iostream>
using namespace std;
int main(){
int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
            cout<<"  ";}
       
        for(int j=1;j<=2*(n-i)+1;+j++){
            cout<<"x ";}
             
        for(int j=1;j<=i;+j++){
            cout<<"  ";
      }
         cout<<endl;
        }}*/
        /*#include<iostream>
using namespace std;
int main(){
int n;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i;j++){
            cout<<"  ";}
       
        for(int j=1;j<=2*i-1;j++){
            cout<<"x ";}
             
        for(int j=1;j<=n-i;j++){
            cout<<"  ";
      }
         cout<<endl;
        }
        for(int i=0;i<n;i++){
        for(int j=0;j<i;j++){
            cout<<"  ";}
       
        for(int j=0;j<2*(n-i)-1;j++){
            cout<<"x ";}
             
        for(int j=0;j<i;+j++){
            cout<<"  ";
      }
         cout<<endl;
        }}
       #include<iostream>
using namespace std;
int main(){
int n;
    cin>>n;
 
    for(int i=0;i<2*n-1;i++){
        int s =i;
             if (i>n)
             s= 2*n-i;
              for(int j =0;j<=s;j++){
            cout<<"x "   ;
              }
             cout<<endl;


    
}
}*/
 /*#include<iostream>
using namespace std;
int main(){
    int start =1;
    int n,i;
    cin>>n;
    for(i=0;i<n;i++){
    if(i%2==0)
    start=1;
else
start=0;
for(int j=0;j<=i;j++){
cout<<start;
start = 1-start;
}
cout<<endl;
}
}*/
/* #include<iostream>
using namespace std;
int main(){
    int n ;
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j =1 ; j<=i;j++)
        cout<<j<<" ";
         for(int j =1 ; j<=(2*n - 2*i);j++)
        cout<<"  ";
         for(int j =i ; j>=1;j--)
        cout<<j<<" ";
    cout<<endl;
    }

}
 */
/* #include<iostream>
using namespace std;
int main(){
    int n ;
    cin>>n;
    int num = 1;
    for(int i =1;i<=n;i++){
        
        for(int j =1;j<=i;j++){
        cout<<num<<" ";
        num = num + 1;
             
            
        }
        cout<<endl;
    }
}
 */
/* #include<iostream>
using namespace std;
int main(){
    int n ;
    cin>>n;
    for(int i =0;i<n;i++){
        for( char ch = 'A';ch<='A'+i ; ch++)
        cout<<ch;
        cout<<endl;

    }
} */
/* #include<iostream>
using namespace std;
int main(){
    int n ;
    cin>>n;
    for(int i =0;i<n;i++){
        for( char ch = 'A';ch<='A'+i ; ch++)
        cout<<ch;
        cout<<endl;
 */
/* #include<iostream>
using namespace std;
int main(){
    int n ;
    cin>>n;
    for(int i =0;i<n;i++){
        for( char ch = 'A';ch<=('A' +(n-i-1)) ; ch++)
        cout<<ch;
        cout<<endl;



    }} */
  /*  #include<iostream>
using namespace std;
int main(){
    int n ;
    cin>>n;
    for(int i =0;i<n;i++){
        char ch = 'A'+i;
         for(int j =0;j<=i;j++)
        cout<<ch;
        cout<<endl;
    }}
  */
 /* #include<bits/stdc++.h>
 using namespace std;
int main(){
    int n ,i ;
    cin>>n;
    for( i =0;i<n;i++){
for(int j=0;j<n-i-1;j++){
    cout<<"  ";}
    char ch = 'A';
    int breakpoint = (2*i+1)/2;
    for(int j =1;j<=2*i+1;j++){
        cout<<ch<<" ";
        if(j<breakpoint+1)
        ch++;
        else 
        ch--;
     
    }
    
 for(int j=0;j<n-i-1;j++){
    cout<<"  ";}

    cout<<endl;
    
    } 
} */
   /*  #include<bits/stdc++.h>
 using namespace std;
int main(){
    int n ,i ;
    cin>>n;
    for( i =0;i<n;i++){
        char ch = 'E';
        for(int j=0;j<=i;j++)
        {
            cout<<ch<<" ";
            ch--;
        }
        cout<<endl;
    }}

 */
/* #include<bits/stdc++.h>
 using namespace std;
int main(){
    int n ,i ;
    cin>>n;
    for( i =0;i<n;i++){
      for ( char ch = 'E'-i;ch<='E';ch++)
        cout <<ch<<" ";

     cout<<endl;
    }} */
   /* #include<bits/stdc++.h>
 using namespace std;
int main(){
    int n ,i ;
    cin>>n;
    for( i =0;i<n;i++){
  for(int j=0;j<n-i;j++){
    cout<<"x ";
  }
  for(int j=0;j<2*i;j++){
    cout<<"  ";}
    for(int j=0;j<n-i;j++){
    cout<<"x ";

  } cout<<endl;
}
 for( i =0;i<n;i++){
for(int j=0;j<=i;j++){
    cout<<"x ";
  }
  for(int j=0;j<(2*n-2*i-2);j++){
    cout<<"  ";}
    for(int j=0;j<=i;j++){
    cout<<"x ";
  }
  cout<<endl;
}} */

 #include<bits/stdc++.h>
 using namespace std;
int main(){
    int n ,i ;
    cin>>n;
    for(i=0;i<n;i++){
        for(int j=0;j<=i;j++)
        cout<<"x ";
        for(int j=0;j<2*(n-i)-2;j++)
        cout<<"  ";
         for(int j=0;j<=i;j++)
        cout<<"x ";
        cout<<endl;}
        for(i=0;i<n;i++){
            for(int j=0;j<(n-i-1);j++){
                cout<<"x ";
            
            }
             for(int j=0;j<2*(i+1);j++){
                cout<<"  ";
            
        }
         for(int j=0;j<(n-i-1);j++){
                cout<<"x ";
         }

cout<<endl;
    }
}
/*  #include<bits/stdc++.h>
 using namespace std;
int main(){
    int n ,i ;
    cin>>n;
    for(i=0;i<n+1;i++)
    {
        for(int j=0;j<n;j++){
        if(i==0||i==n||j==(n-1)||j==0)
        cout<<"x ";
        else cout<<"  ";}
        cout<<endl;
    
}}  */
