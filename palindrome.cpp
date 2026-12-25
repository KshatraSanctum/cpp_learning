#include <iostream>
using namespace std;

int main()
{
  int n;
  int s=0;
  cout<<"Enter the number to be checked:";
  cin>>n;
  int m=n;
  
  while(n!=0)
  {
    int r=n%10;
    s=s*10+r;
    n=n/10;
  }
  if(m==s)
  cout<<"palindrome";
  else
  cout<<"Not palindrome";
  return 0;
}