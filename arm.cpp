/* #include<bits/stdc++.h>
 using namespace std;
int main(){
    int  n , sum =0;

    cin>>n;
        int original = n;
    while (n>0){
       int  rem = n%10;
       sum = sum +( rem * rem *rem);
       n = n/10;

    }
    if(original==sum)
    cout<<"true";
    else
    cout<<"false";
} */
#include<bits/stdc++.h>
 using namespace std;
int main(){
    int  n , sum =0,x;

    cin>>n>>x;
        int original = n;
    while (n>0){
       int  rem = n%10;
       sum = sum +pow( rem , x);
       n = n/10;

    }
    if(original==sum)
    cout<<"true";
    else
    cout<<"false";
}