#include <iostream>
using namespace std;
int main(){
    int i,n,max;
    cout<<"enter the elements of array";
    cin>>n;
    int arr[n];
    for(i=1;i<n;i++)
    {
        cout<<"enter the elements of array";
        cin>>arr[i];
        {
            for(i=1;i<n;i++)
                {
                    cout<<arr[i]<<endl;
                    max=arr[0];
                    for(i=0; i<n;i++)
                    {
                        if(arr[i]>max)
                        {
                            max=arr[i];
                        
                        }
                    }cout<<max;
            
                    
            
        
                }
            
        }
    }
}
