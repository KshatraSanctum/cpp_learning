#include <iostream>
using namespace std;

int main()
{
  int a,b;
  char ch;
  cout<<"Enter the first number:";
  cin>>a;
  cout<<"Enter the second number:";
  cin>>b;
  cout<<"Enter the operator to be used:";
  cin>>ch;
  switch(ch)
  {
    case '+':
    cout<<"The Sum is :"<<a+b;
    break;

    case '-':
    cout<<"The difference is :"<<a-b;
    break;

    case '*':
    cout<<"The product is :"<<a*b;
    break;

    case '/':
    cout<<"The quotient is:"<<a/b;
    break;

    case '%':
    cout<<"The remainder is :"<<a/b;
    break;

    default:
    cout<<"Invalid Choice";
    break;
  }
  return 0;
}