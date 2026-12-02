#include <iostream>

using namespace std;

int main()
{
    int num = 5;
    int*iptr = &num;
    cout << "the value of num is " << num << endl;
    num = 10;
    cout << "the value of num after num = 10 is " << num << endl;
    *iptr = 15;
    cout << "the valu of num after *iptr = 15 is " << num << endl;
    return 0;
}
