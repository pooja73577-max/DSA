/*#include<iostream>
using namespace std;
int main(){
    int day ;
    cout<<"day :";
    cin>>day;
    switch(day){
  
        
        case 1: 
        cout<<"Monday";
        break;
       
         case 2: 
        cout<<"Tuesday";
        break;
   
         case 3: 
        cout<<"wednesday";
        break;
     
         case 4: 
        cout<<"thurs";
        break;
        
         case 5: 
        cout<<"fri";
        break;      
         case 6: 
        cout<<"sat";
        break;        
         case 7: 
        cout<<"sun";
        break;
        
        default:
        cout<<"invalid";
        

    }
    return 0;
}*/

#include<iostream>
using namespace std;
int main(){

    int i,a,n,sum=0;
    cin>>a;
    cin>>n;
    for(int i=a;i<=n;i++){
        sum = sum + i;
    }
    cout<<sum;
}