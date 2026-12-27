#include <iostream>
using namespace std;

int power(int a, int b)
{
  int answer=1;
  for(int i=1;i<=b;i++)
  {
    answer=answer*a;
  }
  return answer;
}

int main()
{
  int a,b;
  cout<<"Enter the number:"<<endl;
  cin>>a;
  cout<<"Enter the power:"<<endl;
  cin>>b;
  power(a,b);

  int ans=power(a,b);
  cout<<"Answer: "<<ans<<endl;
  return 0;

}