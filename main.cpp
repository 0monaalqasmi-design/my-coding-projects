#include<iostream>
using namespace std;
int main(){
int hours;
cout<<"enter hours value between 0 and 24:\n";
cin>>hours;
if (hours>24 || hours <0 ){
    cout<<"error !! hours must value between 0 and 24\n";}
    else {cout<<"the time now is\t";
    if(hours < 12)
   {cout<<hours<<"AM"; }
  else if (hours == 12){ cout<<hours<<"afternoon"; }
  }

  else {cout<<hours%12<<"PM"};
            return 0


            }







