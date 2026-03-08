#include<iostream>
using namespace std;
int main()
{
    int finalmarks,midmarks,sessmarks;
    cout<<"Enter your final exam marks: ";
    cin>>finalmarks;
    cout<<"Enter your midterm marks: ";
    cin>>midmarks;
    cout<<"Enter your sessional marks: ";
    cin>>sessmarks;
    float totalmarks=(finalmarks)+(midmarks)+(sessmarks);
    cout<<"Your total marks are: "<<totalmarks<<endl;
    cout<<"Your grade is: ";
    if(totalmarks>=90)  
        {cout<<"A"<<endl;}
    else if(totalmarks>=85)  
        {cout<<"A-"<<endl;}
    else if(totalmarks>=80)  
        {cout<<"B+"<<endl;}
    else if(totalmarks>=75)  
        {cout<<"B"<<endl;}
    else if(totalmarks>=70)  
        {cout<<"C+"<<endl;}
    else if(totalmarks>=65)  
        {cout<<"C"<<endl;}
    else if(totalmarks>=60)  
        {cout<<"D+"<<endl;}
    else if(totalmarks>=50)  
        {cout<<"D"<<endl;}
    else
        {cout<<"F"<<endl;}
    return 0;
}