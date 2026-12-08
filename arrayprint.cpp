#include <iostream>
using namespace std;

int main()
{
  int arr[500];
  int n;
  cout<<"Enter the number of elements you want to enter:";
  cin>>n;
  if (n<1 || n>500)
  {
    cout<<"Enter the quantity between 1 and 500";
  }
  cout<<"Enter the numbers:";
  for(int j=0;j<n;j++)
  {
    cin>>arr[j];
  }

  cout<<"The array:";
  for(int a=0;a<n;a++)
  {
    cout<<arr[a]<<" ";
  }
  return 0;
}