#include <iostream>
using namespace std;
int main(){
    int arr[100];
    int target;
    cout<<"enter the target:"<<endl;
    cin>>target;
    int n;
    cout<<"enter the size of array:"<<endl;
    cin>>n;
    cout<<"enter the value of array:"<<endl;
    for(int i=0;i<n;i++)
    {
        cin>>arr[i];}
        bool ispresent=false;
        for(int i=0;i<n;i++)
        {
            if(arr[i]==target)
{
    ispresent=true;
    break;
    if(ispresent==true)
    {
        cout<<"enter the value is present"<<endl;}
        else{
            cout<<"not present"<<endl;
        }
    
}





        }
    
    
    
}