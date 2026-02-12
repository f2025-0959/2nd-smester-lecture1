#include <iostream>
using namespace std;
int main(){
    float s,sum=0,Avg=0;
    for(int i=0;i<=4;i++){
        cout<<"Enter marks of subject "<<i+1<<endl;
        cin>>s;
        if(s>=90){
            cout<<"Subject "<<i+1 <<"= A grade"<<endl;
        }
        else if(s>=80){
            cout<<"Subject "<<i+1 <<"= B grade"<<endl;
        }
        else if(s>=70){
            cout<<"Subject "<<i+1 <<"= C grade"<<endl;
        }
        else  if(s>=60){
            cout<<"Subject "<<i+1 <<"= D grade"<<endl;
        }
        else if(s>=50){
            cout<<"Subject "<<i+1 <<"= E grade"<<endl;
        }
          else  {
            cout<<"Subject "<<i+1 <<"= F grade"<<endl;
        }
        sum +=s;
    }
    Avg=sum/5;
    if(Avg>=90){
        cout<<"Over all A grade "<<endl;
    }
    else if(Avg>=80){
        cout<<"Over all B grade "<<endl;
    }
       else if(Avg>=70){
        cout<<"Over all C grade "<<endl;
    }
       else if(Avg>=60){
        cout<<"Over all D grade "<<endl;
    }
       else if(Avg>=50){
        cout<<"Over all E grade "<<endl;
    }
       else {
        cout<<"Over all F grade "<<endl;
    }
    return 0;
}