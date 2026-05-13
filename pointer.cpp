#include <iostream>
#include <fstream>
using namespace std;
int main(){
    // int var =10;
    // // declare pointer and store address of x
    // int* ptr=&var;
    // // print value and address
    // cout<<"value of x:"<<var <<endl;
    // cout<<"address of x:"<<&var<<endl;
    // cout<<"value stored in pointer ptr:"<<ptr<<endl;
    // cout<<"value pointed tp by ptr:"<<*ptr<<endl;

    // open a file 
    ofstream file("kanchan.txt");
    // write the string to the file 
    file <<"welcome to greeksforgreeks.";
    return 0;
}