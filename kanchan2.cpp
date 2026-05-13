#include<iostream>
using namespace std;
int main(){
    int i,j,R,C;
    cout<<"enter the number of rows";
    cin>>R;
    cout<<"enter the number of columns";
    cin>>C;
    int arr[R][C];
    for(i=1;i<=R;i++)//row
{
    for(j=1;j<=C;j++)//columns

{
    cout<<"enter the elements";
    cin>>arr[i][j];
}

    for(i=1;i<=R;i++)
    {
        for(i=1;j<=C;j++)
        {
            cout<<arr[i][j]<<" ";
        }
            cout<<"\n";
        
    }


    
}
}


