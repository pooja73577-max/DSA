 /* #include<bits/stdc++.h>
 using namespace std;
int main(){
    int n;
    cin>>n;
    int count =0;
    while(n>0){
        int rem = n%10;
        count++;
        n = n/10;
    }
    cout<<count;
} */
/* #include<bits/stdc++.h>
 using namespace std;
int main(){
    int n;
    cin>>n;
    int count = (int)(log10(n)+1);
    cout<<count;
} */
/* #include<bits/stdc++.h>
 using namespace std;
int main(){
    int n,rev=0;
    cin>>n;
    while(n>0){
    int rem = n%10;
     rev = rev*10 + rem;
    n = n/10;

}
cout<<rev;
}


#include<bits/stdc++.h>
 using namespace std;
int main(){
     int n,rev=0;
    cin>>n;
    int original = n;
    while(n>0){
    int rem = n%10;
     rev = rev*10 + rem;
    n = n/10;

      }  if(original==rev)
    cout<<" true";
    else 
    cout<<" false";

} */

#include<bits/stdc++.h>
 using namespace std;
int main(){
     int n,sum=0 ,x;
    cin>>n >>x;
    int original =n;
    while(n>0){
   int rem =n%10;
   sum = sum + pow( rem , x);
   n =n/10;
    
    
}
  if(original == sum )
  cout<<" true";
  else
  cout<<" false";
}
