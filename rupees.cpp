#include <iostream>
using namespace std;

int main()
{
    int n,x,a,b,c,d;
    cout<<"Enter the amount:"<<endl;
    cin>>n;
    cout<<"Enter the choice:"<<endl;
    cin>>x;
    switch(x)
    {
        case 100:
                 a=n/100;
                 cout<<"You would need "<<a<<" number of 100 rupee note."<<endl;
                 break;
        case 50:
                 b=n/50;
                 cout<<"You would need "<<b<<" number of 50 rupee note."<<endl;
                 break;
        case 20:
                 c=n/20;
                 cout<<"You would need "<<c<<" number of 20 rupee note."<<endl;
                 break;
        case 10:
                 d=n/10;
                 cout<<"You would need "<<d<<" number of 20 rupee note."<<endl;
                 break;
        default :
                 cout<<"In valid choice";
                 break;       

    }
    return 0;
}
