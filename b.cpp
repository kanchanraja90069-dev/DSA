#include<iostream>
using namespace std;
int main(){
    int name;
    cout<<"kanchan="<<name<<endl;
    cin>>name;
}


// addition la coding hai ye........
#include <iostream>
using namespace std;
int main(){
int a=12,b=34;
int sum=a+b;
cout<<a+b<<endl;
}


// even or odd ka coding hai ye......
#include <iostream>
using namespace std;
int main(){
    int num;
    cout<<"enter the number"<<endl;
    cin>>num;
    if(num%2==0){
        cout<<" even number"<<endl;
    }
    else{
        cout<<"odd number"<<endl;
    }
}

// multiply ka coding hai ye......
#include <iostream>
using namespace std;
int main(){
    int num1=12, num2=25;
    int multiplication=num1*num2;
    cout<<multiplication<<endl;
}


// leap year ka coding hai ye......
#include <iostream>
using namespace std;
int main(){

    int year;
    cout<<"enter the year"<<endl;
    cin>>year;
   if(year%4==0 || year%400==0 && year%100==0){
   cout<<"leap year"<<endl;
}else{
    cout<<"not leap year"<<endl;
}
}