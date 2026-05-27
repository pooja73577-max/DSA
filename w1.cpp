/* #include<bits/stdc++.h>
 using namespace std;
int main(){
    int n,gcd,i,x;
   cin>>n>>x;
    for(i =1;i<=min(n,x);i++){
       if(n%i==0 && x%i==0){
        gcd = i;
       }


}  cout<<"gcd"<<gcd;

} */

#include<bits/stdc++.h>
using namespace std;
int main(){
     int a ,b,gcd , x,y;
     cin>>a>>b;
     while(a>0&&b>0){
        if(a>b) a = a%b;
        else b = b%a;
// daily practice 
     }
     if(a==0)
     cout<<b;
     else 
     cout<<a;
}

