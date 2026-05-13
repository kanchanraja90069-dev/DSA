#include <iostream>
using namespace std;
int main(){
//     int i,n;
//     cout<<"enter no. of elements in array";
//     cin>>n;
//     int arr[n];
//     for(i=0;i<n;i++)
//     {
//         cout<<"enter an elements of array";
//         cin>>arr[i];
//     }
// for(i=0;i<n;i++)
// {
//     cout<<arr[i]<<"\n";
// }

    int i,j,c,r;
cout<<"enter the no of rows";
cin>>r;
cout<<"enter the no of columns";
cin>>c;
int arr[r][c];
for(i=0;i<r;i++)
{
    for(j=0;j<=c;j++){
        cout<<"enter an element of array";
        cin>>arr[i][j];
    }
}
for(i=0;i<r;i++)
{
    for(j=0;j<=c;j++){
        cout<<arr[i][j];
    }
    cout<<"\n";
}
}

