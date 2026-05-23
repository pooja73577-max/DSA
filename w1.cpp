#include<iostream>
using namespace std;
int main(){
    int n;
    cin>>n;
    int arr[n];
    int i;
    cout<<"write array:";
    for(i=0;i<=n;i++){
       
        cin>>arr[i];
       
    }
    cout<<"reverse arr";
       for(i=n;i>=0;i--)
        cout<<arr[i]<<endl;

}