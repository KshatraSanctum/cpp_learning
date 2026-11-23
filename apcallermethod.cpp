#include <iostream>
using namespace std;

int apterm(int i)
{
  return 3*i+7;
}

int main()
{
 int n;
 cout<<"Enter the value of n:";
 cin>>n;
 for(int i=0;i<=n;i++)
 {
  cout<<apterm(i)<<" ";
 }
 return 0;
}