#include <iostream>
using namespace std;

int main()
{
 int arr[500];
 int n,s;
 cout<<"Enter the number of numbers in array:";
 cin>>n;
 cout<<"Enter the sorted array:";
 for(int i=0;i<n;i++)
 {
  cin>>arr[i];
 }
cout<<"Enter the number to be searched:";
cin>>s;
 
int l=0;
int h=n-1;
int c=0;

while(l<=h)
{
  int m=l+ (h-l)/2;
  if(arr[m]==s)
  {
    c=m;
    break;
  }
  else if(arr[m]<s)
  l=m;
  else if(arr[m]>s)
  h=m;
}
if(c!=0)
cout<<"Number is present at index at "<< c <<endl;
else
cout<<"Number is not present.";
}