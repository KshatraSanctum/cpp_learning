#include <iostream>
using namespace std;

int main()
{
    int arr[500];
    int n,a,b;
    cout<<"Enter the number of elements:";
    cin>>n;
    if(n<1 || n>500)
    {
     cout<<"Enter a number between 1 and 500:";
    }
    cout<<"Enter the array:";
    for(int i=0;i<n;i++)
    {
     cin>>arr[i];
    }
    cout<<"Enter the number to be searched:";
    cin>>a;
    for(int j=0;j<n;j++)
    {
     if(a==arr[j])
     {
       b=1;
     }
    }
    if(b==1)
    cout<<"Element is present";
    else
    cout<<"Element is not present ";
    return 0;
}