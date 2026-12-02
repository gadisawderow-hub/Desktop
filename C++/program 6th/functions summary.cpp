#include <iostream>
using namespace std;
 int add(int a, int b);
 int multiply(int a, int b);

int main ()
{

  int num1,num2;
  cout << " welcome to my calculator " << endl;

  cout << " enter first number" << endl;
  cin>>num1;
  cout << "enter second number " << endl;
  cin>>num2;
  int sum = add(num1,num2);
 int product = multiply(num1,num2);
 cout << "sum " << sum << endl;
 cout << "product " << product << endl;

    return 0;
}
       int add(int a,int b)
       {
           return a + b;
       }
       int multiply(int a,int b)
       {
           return a*b;
       }






