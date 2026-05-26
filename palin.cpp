#include<bits/stdc++.h>
 using namespace std;
int main(){
    int n , rev =0 ;
    cin>>n;
    int original=n;
     while(n>0){
        int rem = n%10;
   rev = rev*10+ rem;
   n = n/10;}
   cout<<rev<<endl;
    if(rev==original)
    cout<<"palindrom ";
    else 
cout<<"not palindrom ";

}