#include<iostream>
using namespace std;
void changevalue(int* x)
{
    *x = 100;

}
 int main()
 {
     int a = 10;
     changevalue(&a);
     cout<< "a = " <<a;
     return 0;
 }
