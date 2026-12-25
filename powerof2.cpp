#include <iostream>
using namespace std;

int main()
{
    int n;
    cout<<"Enter the number to be checked:";
    cin>>n;
    if(n==1)
    cout<<"Is a power of 2";
    else
    {
    int r=0;
    while(n%2==0 && n!=0)
    {
        n=n/2;
     if(n==1)
     r=r+1;
    }
    if(r==1)
    cout<<"Is a power of 2";
    else
    cout<<"Is not a power of 2";
}
}