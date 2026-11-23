//Write a program for printing A.P. 3*n+7

#include <iostream>
using namespace std;

int main()
{
  int i,j,n;
  cout<<"Enter the value of n for A.P.:";
  cin>>n;
  for(i=0;i<=n;i++)
  {
    j=3*i+7;
    cout<<j<<" ";
  }
  return 0;
}