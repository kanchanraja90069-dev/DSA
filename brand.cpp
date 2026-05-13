#include<iostream>
using namespace std;
int main(){
    // int i,n,sum;
    // cout<<"enter the number of elements in array";
    // cin>>n;
    // int arr[n];
    // for(i=0;i<n;i++)
    // {
    //     cout<<"enter the elements of array";
    //     cin>>arr[i];
    // }
    // for(i=1; i<n;i++)
    // {
    //     cout<<arr[i]<<"\n";
    // }
    // sum=0;
    // for(i=0;i<n;i++)
    // {
    //     sum=sum+arr[i];
    // }
    // cout<<sum;

    int n,c=0;
    cout<<"enter a number:"<<endl;
    cin>>n;
    for(int i=1; i<=n;i++){
        if(n%i==0)
    
    {
        c++;
    }
    if (c==2){
        cout<<"enter a prime number"<<endl;

    }else{
        cout<<"enter not a prime number"<<endl;
    }
    }
}