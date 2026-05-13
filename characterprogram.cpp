#include<iostream>
using namespace std;
int main(){
    struct{
        string brand;
        string model;
        int year;

    }mycar1,mycar2,mycar3; //we can add variable by seperating them with comma here
    //put data into the first structure 
    mycar1.brand= "BMW";
    mycar1.model="X5";
    mycar1.year=1990;
    
    //put data into the second structure
    mycar2.brand="ford";
    mycar2.model="mustrang";
    mycar2.year=1998;
    
    cout<<mycar2.brand<<" " <<mycar2.model<<" "<<mycar2.year<<endl;
    cout<<mycar1.brand<< " "<< mycar1.model<<" "<<mycar1.year<<endl;
    
    //print the structure members 

    // int i,n,max;
    // cout<<" enter the elements of array";
    // cin>>n;
    // int arr[n];
    // for(i=1;i<n;i++)
    // {
    //     cout<<"enter the elements of array";
    //     cin>> arr[i];
    //     {
    //         for(i=1;i<n;i++)
    //         {
    //             cout<<arr[i]<<endl;
    //             max=arr[0];
    //             for(i=0;i<n;i++)
    //             {
    //                 if(arr[i]>max)
    //                 {
    //                     max=arr[i];
    //                 }
    //                 cout<<max;

    //             }

    //         }
    //     }
    // }
    // // // declaring and initializing a char array
    // // char greeding[]="kanchan.raja!";

    // //printing the content of the char aaray
    // cout<<greeding<<endl;
    // cout<<greeding<<"how are you"<<endl;
    // // 


}