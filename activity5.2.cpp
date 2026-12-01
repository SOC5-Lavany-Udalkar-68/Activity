#include<iostream>
using namespace std;

  template<class T>
  class Calculator
{
  T num1 , num2 ;

  public:

 void accept()
{
  cout<<"Enter the first value:";
  cin>>num1;
  cout<<"Enter the second value:";
  cin>>num2;
}

  T add()
{
  return num1 + num2;
}
  T largervalue()
{
  if(num1>num2)
{
  return num1;
}
  else
{
  return num2;
}
}

  void display()
{
  cout<<"The addition of numbers is:"<<add()<<endl;
  cout<<"The larger number is :"<<largervalue()<<endl;
}
};
  
  int main()
{
  Calculator<int>cal;
  cout<<"Results:"<<endl;
  cal.accept();
  cal.display();

  Calculator<float>fcal;
  cout<<"---- float result----:"<<endl;
  fcal.accept();
  fcal.display();
  return 0;
}

