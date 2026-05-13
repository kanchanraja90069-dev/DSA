#include <iostream>
using namespace std;
int main(){
    // 1.addition, subtraction, multiplication and division hai 
    int a=20,b=37;
    cout<<a+b<<endl;
    cout<<a-b<<endl;
    cout<<a*b<<endl;
    cout<<a/b<<endl;


    // 2..AREA NIKALNA RADIUS NIKLNA AUR CIRCUM KA YE CODE HAI
    float r,area,circum;
    cout<<"enter the radius:";
    cin>>r;

    area=3.14*r*r;
    circum=r*3.14*r;
    cout<<"area="<<area<<endl;
    cout<<"circum="<<circum<<endl;


    // 3..TEMPERATURE NIKALNE KA YE CODE HAI

    float C, F;
    cout<<"Enter temperature in Celsius:";
    cin>>C;

    F = (C * 9 / 5) + 32;
    cout<<"Temperature in Fahrenheit = "<<F;


//    4..SIMPLE INTEREST AND COMPOUND INTEREST NIKALNE KA YE CODE HAI

    float P, R, T, SI, CI;
    cout<<"Enter Principal, Rate and Time:";
    cin>>P>>R>>T;
    SI = (P * R * T) / 100;
    CI = P * pow((1 + R/100), T) - P;

    cout<<"Simple Interest = "<<SI<<endl;
    cout<<"Compound Interest = "<<CI<<endl;



    // 5.. PERCENTAGE OF 5 SUBJECTS

     int marks[5], total = 0;
    float percentage;

    cout<<"Enter marks of 5 subjects:";
    for(int i=0;i<5;i++) {
        cin>>marks[i];
        total += marks[i];
    }

    percentage = total / 5.0;

    cout<<"Total = "<<total<<endl;
    cout<<"Percentage = "<<percentage<<endl;



    // 6.. TO CHECK TWO NUMBER EQUAL OR NOT

     int a, b;
    cin>>a>>b;

    if(a == b)
        cout<<"Numbers are equal";
    else
        cout<<"Numbers are not equal";
}