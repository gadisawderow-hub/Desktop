#include<iostream>
using namespace std;
int main ()
{
    int num = 123;
    int*p_num;
    cout << "num is " << num<< endl;
    cout << "the address of num is " << &num << endl;
    p_num = &num;
    cout << "*p_num is " << *p_num<< endl << endl;
    cout << "p_num is " << p_num<< endl;
    return 0;
}
